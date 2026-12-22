// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024root.h"

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__2(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__2\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op;
    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a;
    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a = 0;
    IData/*31:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b = 0;
    CData/*4:0*/ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh;
    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout;
    __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout = 0;
    CData/*1:0*/ __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o;
    __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o = 0;
    CData/*0:0*/ __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t;
    __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t = 0;
    CData/*0:0*/ __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h;
    __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h = 0;
    // Body
    ++(vlSymsp->__Vcoverage[1754]);
    ++(vlSymsp->__Vcoverage[2210]);
    ++(vlSymsp->__Vcoverage[3618]);
    ++(vlSymsp->__Vcoverage[3816]);
    ++(vlSymsp->__Vcoverage[3821]);
    ++(vlSymsp->__Vcoverage[3826]);
    ++(vlSymsp->__Vcoverage[3831]);
    ++(vlSymsp->__Vcoverage[3836]);
    ++(vlSymsp->__Vcoverage[3841]);
    ++(vlSymsp->__Vcoverage[3846]);
    ++(vlSymsp->__Vcoverage[3851]);
    ++(vlSymsp->__Vcoverage[3856]);
    ++(vlSymsp->__Vcoverage[3861]);
    ++(vlSymsp->__Vcoverage[3866]);
    ++(vlSymsp->__Vcoverage[3871]);
    ++(vlSymsp->__Vcoverage[3876]);
    ++(vlSymsp->__Vcoverage[3881]);
    ++(vlSymsp->__Vcoverage[3886]);
    ++(vlSymsp->__Vcoverage[3891]);
    ++(vlSymsp->__Vcoverage[3896]);
    ++(vlSymsp->__Vcoverage[3901]);
    ++(vlSymsp->__Vcoverage[3906]);
    ++(vlSymsp->__Vcoverage[3911]);
    ++(vlSymsp->__Vcoverage[3916]);
    ++(vlSymsp->__Vcoverage[3921]);
    ++(vlSymsp->__Vcoverage[3926]);
    ++(vlSymsp->__Vcoverage[3931]);
    ++(vlSymsp->__Vcoverage[3936]);
    ++(vlSymsp->__Vcoverage[3955]);
    ++(vlSymsp->__Vcoverage[3960]);
    ++(vlSymsp->__Vcoverage[3965]);
    ++(vlSymsp->__Vcoverage[3970]);
    ++(vlSymsp->__Vcoverage[3975]);
    ++(vlSymsp->__Vcoverage[3980]);
    ++(vlSymsp->__Vcoverage[3985]);
    ++(vlSymsp->__Vcoverage[3990]);
    ++(vlSymsp->__Vcoverage[3995]);
    ++(vlSymsp->__Vcoverage[4000]);
    ++(vlSymsp->__Vcoverage[4005]);
    ++(vlSymsp->__Vcoverage[4010]);
    ++(vlSymsp->__Vcoverage[4015]);
    ++(vlSymsp->__Vcoverage[4020]);
    ++(vlSymsp->__Vcoverage[4025]);
    ++(vlSymsp->__Vcoverage[4030]);
    ++(vlSymsp->__Vcoverage[4035]);
    ++(vlSymsp->__Vcoverage[4040]);
    ++(vlSymsp->__Vcoverage[4045]);
    ++(vlSymsp->__Vcoverage[4050]);
    ++(vlSymsp->__Vcoverage[4287]);
    ++(vlSymsp->__Vcoverage[4512]);
    ++(vlSymsp->__Vcoverage[4517]);
    ++(vlSymsp->__Vcoverage[4522]);
    ++(vlSymsp->__Vcoverage[4527]);
    ++(vlSymsp->__Vcoverage[4532]);
    ++(vlSymsp->__Vcoverage[4537]);
    ++(vlSymsp->__Vcoverage[4542]);
    ++(vlSymsp->__Vcoverage[4547]);
    ++(vlSymsp->__Vcoverage[4552]);
    ++(vlSymsp->__Vcoverage[4557]);
    ++(vlSymsp->__Vcoverage[4562]);
    ++(vlSymsp->__Vcoverage[4567]);
    ++(vlSymsp->__Vcoverage[4572]);
    ++(vlSymsp->__Vcoverage[4577]);
    ++(vlSymsp->__Vcoverage[4582]);
    ++(vlSymsp->__Vcoverage[4587]);
    ++(vlSymsp->__Vcoverage[4592]);
    ++(vlSymsp->__Vcoverage[4597]);
    ++(vlSymsp->__Vcoverage[4602]);
    ++(vlSymsp->__Vcoverage[4607]);
    ++(vlSymsp->__Vcoverage[4612]);
    ++(vlSymsp->__Vcoverage[4617]);
    ++(vlSymsp->__Vcoverage[4622]);
    ++(vlSymsp->__Vcoverage[4627]);
    ++(vlSymsp->__Vcoverage[4632]);
    ++(vlSymsp->__Vcoverage[4637]);
    ++(vlSymsp->__Vcoverage[4642]);
    ++(vlSymsp->__Vcoverage[4647]);
    ++(vlSymsp->__Vcoverage[4652]);
    ++(vlSymsp->__Vcoverage[4657]);
    ++(vlSymsp->__Vcoverage[4662]);
    ++(vlSymsp->__Vcoverage[4667]);
    ++(vlSymsp->__Vcoverage[4672]);
    ++(vlSymsp->__Vcoverage[4677]);
    ++(vlSymsp->__Vcoverage[4682]);
    ++(vlSymsp->__Vcoverage[4687]);
    ++(vlSymsp->__Vcoverage[4692]);
    ++(vlSymsp->__Vcoverage[4697]);
    ++(vlSymsp->__Vcoverage[4702]);
    ++(vlSymsp->__Vcoverage[4707]);
    ++(vlSymsp->__Vcoverage[4712]);
    ++(vlSymsp->__Vcoverage[4717]);
    ++(vlSymsp->__Vcoverage[4722]);
    ++(vlSymsp->__Vcoverage[4727]);
    ++(vlSymsp->__Vcoverage[4732]);
    ++(vlSymsp->__Vcoverage[4737]);
    ++(vlSymsp->__Vcoverage[4742]);
    ++(vlSymsp->__Vcoverage[4747]);
    ++(vlSymsp->__Vcoverage[4752]);
    ++(vlSymsp->__Vcoverage[4757]);
    ++(vlSymsp->__Vcoverage[4762]);
    ++(vlSymsp->__Vcoverage[4767]);
    ++(vlSymsp->__Vcoverage[4772]);
    ++(vlSymsp->__Vcoverage[4777]);
    ++(vlSymsp->__Vcoverage[4782]);
    ++(vlSymsp->__Vcoverage[4787]);
    ++(vlSymsp->__Vcoverage[4792]);
    ++(vlSymsp->__Vcoverage[4839]);
    ++(vlSymsp->__Vcoverage[4844]);
    ++(vlSymsp->__Vcoverage[4849]);
    ++(vlSymsp->__Vcoverage[4854]);
    ++(vlSymsp->__Vcoverage[4859]);
    ++(vlSymsp->__Vcoverage[4864]);
    ++(vlSymsp->__Vcoverage[4869]);
    ++(vlSymsp->__Vcoverage[4874]);
    ++(vlSymsp->__Vcoverage[4879]);
    ++(vlSymsp->__Vcoverage[4884]);
    ++(vlSymsp->__Vcoverage[4889]);
    ++(vlSymsp->__Vcoverage[4894]);
    ++(vlSymsp->__Vcoverage[4899]);
    ++(vlSymsp->__Vcoverage[4904]);
    ++(vlSymsp->__Vcoverage[4909]);
    ++(vlSymsp->__Vcoverage[4914]);
    ++(vlSymsp->__Vcoverage[4919]);
    ++(vlSymsp->__Vcoverage[4924]);
    ++(vlSymsp->__Vcoverage[4929]);
    ++(vlSymsp->__Vcoverage[4934]);
    ++(vlSymsp->__Vcoverage[4939]);
    ++(vlSymsp->__Vcoverage[4944]);
    ++(vlSymsp->__Vcoverage[4949]);
    ++(vlSymsp->__Vcoverage[4954]);
    ++(vlSymsp->__Vcoverage[4959]);
    ++(vlSymsp->__Vcoverage[4964]);
    ++(vlSymsp->__Vcoverage[4969]);
    ++(vlSymsp->__Vcoverage[4974]);
    ++(vlSymsp->__Vcoverage[4979]);
    ++(vlSymsp->__Vcoverage[4984]);
    ++(vlSymsp->__Vcoverage[4989]);
    ++(vlSymsp->__Vcoverage[4994]);
    ++(vlSymsp->__Vcoverage[4999]);
    ++(vlSymsp->__Vcoverage[5004]);
    ++(vlSymsp->__Vcoverage[5009]);
    ++(vlSymsp->__Vcoverage[5014]);
    ++(vlSymsp->__Vcoverage[5019]);
    ++(vlSymsp->__Vcoverage[5024]);
    ++(vlSymsp->__Vcoverage[5029]);
    ++(vlSymsp->__Vcoverage[5034]);
    ++(vlSymsp->__Vcoverage[5039]);
    ++(vlSymsp->__Vcoverage[5044]);
    ++(vlSymsp->__Vcoverage[5049]);
    ++(vlSymsp->__Vcoverage[5054]);
    ++(vlSymsp->__Vcoverage[5059]);
    ++(vlSymsp->__Vcoverage[5064]);
    ++(vlSymsp->__Vcoverage[5069]);
    ++(vlSymsp->__Vcoverage[5074]);
    ++(vlSymsp->__Vcoverage[5760]);
    if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux)))) {
        ++(vlSymsp->__Vcoverage[2209]);
    }
    if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)))) {
        ++(vlSymsp->__Vcoverage[3631]);
    }
    if (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q))) {
        ++(vlSymsp->__Vcoverage[3632]);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) {
        ++(vlSymsp->__Vcoverage[3733]);
        ++(vlSymsp->__Vcoverage[3734]);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) {
        ++(vlSymsp->__Vcoverage[5696]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit))))) {
        ++(vlSymsp->__Vcoverage[5759]);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) {
        ++(vlSymsp->__Vcoverage[5456]);
        ++(vlSymsp->__Vcoverage[5477]);
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux) {
        ++(vlSymsp->__Vcoverage[2208]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit))) {
        ++(vlSymsp->__Vcoverage[5758]);
        ++(vlSymsp->__Vcoverage[5937]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit)) 
                                   | (1U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_total)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:401: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_14a_one_write_per_store: MEM_14a: store produced 0 or >1 backing-memory writes\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 401, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux))) {
        ++(vlSymsp->__Vcoverage[5698]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__bp_update_en))) {
        ++(vlSymsp->__Vcoverage[5646]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
            & (IData)(vlSelf->__VdfgTmp_hd29b859c__0)))) {
        ++(vlSymsp->__Vcoverage[3720]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
            & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0)))) {
        ++(vlSymsp->__Vcoverage[3721]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed))))) {
        ++(vlSymsp->__Vcoverage[3890]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed))) {
        ++(vlSymsp->__Vcoverage[3887]);
        ++(vlSymsp->__Vcoverage[3889]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | VL_GTES_III(32, 4U, (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_wait_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:295: Assertion failed in %Ntb_core.dut.control_sva_inst.EXC_03_trap_delay_bounded: EXC_03: trap redirect delayed by a stall for more than MAX_MISS cycles\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 295, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
            & ((IData)(vlSelf->__VdfgTmp_hd29b859c__0) 
               | (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0))))) {
        ++(vlSymsp->__Vcoverage[3735]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
             & (IData)(vlSelf->__VdfgTmp_ha561cc33__0)) 
            & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                  & (IData)(vlSelf->__VdfgTmp_hd29b859c__0)))))) {
        ++(vlSymsp->__Vcoverage[3722]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
             & (IData)(vlSelf->__VdfgTmp_hda96ee51__0)) 
            & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                  & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0)))))) {
        ++(vlSymsp->__Vcoverage[3723]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
             & (IData)(vlSelf->__VdfgTmp_hd29b859c__0)) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
               & (IData)(vlSelf->__VdfgTmp_ha561cc33__0))))) {
        ++(vlSymsp->__Vcoverage[3724]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
             & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0)) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
               & (IData)(vlSelf->__VdfgTmp_hda96ee51__0))))) {
        ++(vlSymsp->__Vcoverage[3725]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))))) {
        ++(vlSymsp->__Vcoverage[3845]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2))))))) {
        ++(vlSymsp->__Vcoverage[3815]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1))))))) {
        ++(vlSymsp->__Vcoverage[3820]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2)))))) {
        ++(vlSymsp->__Vcoverage[3825]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))))) {
        ++(vlSymsp->__Vcoverage[3850]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid))) {
        ++(vlSymsp->__Vcoverage[5449]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq))) {
        ++(vlSymsp->__Vcoverage[4835]);
        ++(vlSymsp->__Vcoverage[4837]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq))))) {
        ++(vlSymsp->__Vcoverage[4838]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne))) {
        ++(vlSymsp->__Vcoverage[4840]);
        ++(vlSymsp->__Vcoverage[4842]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne))))) {
        ++(vlSymsp->__Vcoverage[4843]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt))) {
        ++(vlSymsp->__Vcoverage[4845]);
        ++(vlSymsp->__Vcoverage[4847]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt))))) {
        ++(vlSymsp->__Vcoverage[4848]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge))) {
        ++(vlSymsp->__Vcoverage[4850]);
        ++(vlSymsp->__Vcoverage[4852]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge))))) {
        ++(vlSymsp->__Vcoverage[4853]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu))) {
        ++(vlSymsp->__Vcoverage[4855]);
        ++(vlSymsp->__Vcoverage[4857]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu))))) {
        ++(vlSymsp->__Vcoverage[4858]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu))) {
        ++(vlSymsp->__Vcoverage[4860]);
        ++(vlSymsp->__Vcoverage[4862]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu))))) {
        ++(vlSymsp->__Vcoverage[4863]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        ++(vlSymsp->__Vcoverage[4955]);
        ++(vlSymsp->__Vcoverage[4957]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))))) {
        ++(vlSymsp->__Vcoverage[4958]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        ++(vlSymsp->__Vcoverage[4960]);
        ++(vlSymsp->__Vcoverage[4962]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))))) {
        ++(vlSymsp->__Vcoverage[4963]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        ++(vlSymsp->__Vcoverage[4965]);
        ++(vlSymsp->__Vcoverage[4967]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))))) {
        ++(vlSymsp->__Vcoverage[4968]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        ++(vlSymsp->__Vcoverage[4970]);
        ++(vlSymsp->__Vcoverage[4972]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))))) {
        ++(vlSymsp->__Vcoverage[4973]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4975]);
        ++(vlSymsp->__Vcoverage[4977]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4978]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4980]);
        ++(vlSymsp->__Vcoverage[4982]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4983]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4985]);
        ++(vlSymsp->__Vcoverage[4987]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4988]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4990]);
        ++(vlSymsp->__Vcoverage[4992]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4993]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4995]);
        ++(vlSymsp->__Vcoverage[4997]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4998]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[5000]);
        ++(vlSymsp->__Vcoverage[5002]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[5003]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos)))) {
        ++(vlSymsp->__Vcoverage[5005]);
        ++(vlSymsp->__Vcoverage[5007]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos)))))) {
        ++(vlSymsp->__Vcoverage[5008]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg)))) {
        ++(vlSymsp->__Vcoverage[5010]);
        ++(vlSymsp->__Vcoverage[5012]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg)))))) {
        ++(vlSymsp->__Vcoverage[5013]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab)))) {
        ++(vlSymsp->__Vcoverage[4935]);
        ++(vlSymsp->__Vcoverage[4937]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab)))))) {
        ++(vlSymsp->__Vcoverage[4938]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab)))) {
        ++(vlSymsp->__Vcoverage[4945]);
        ++(vlSymsp->__Vcoverage[4947]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab)))))) {
        ++(vlSymsp->__Vcoverage[4948]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab)))) {
        ++(vlSymsp->__Vcoverage[4930]);
        ++(vlSymsp->__Vcoverage[4932]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab)))))) {
        ++(vlSymsp->__Vcoverage[4933]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab)))) {
        ++(vlSymsp->__Vcoverage[4940]);
        ++(vlSymsp->__Vcoverage[4942]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab)))))) {
        ++(vlSymsp->__Vcoverage[4943]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        ++(vlSymsp->__Vcoverage[4950]);
        ++(vlSymsp->__Vcoverage[4952]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))))) {
        ++(vlSymsp->__Vcoverage[4953]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4925]);
        ++(vlSymsp->__Vcoverage[4927]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4928]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used))))) {
        ++(vlSymsp->__Vcoverage[4286]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used))) {
        ++(vlSymsp->__Vcoverage[4285]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue))) {
        ++(vlSymsp->__Vcoverage[4283]);
        if (VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) {
            ++(vlSymsp->__Vcoverage[4280]);
        }
        if (VL_LTES_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) {
            ++(vlSymsp->__Vcoverage[4279]);
        }
        if (VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) {
            ++(vlSymsp->__Vcoverage[4282]);
        }
        if (VL_LTES_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) {
            ++(vlSymsp->__Vcoverage[4281]);
        }
        if (VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) {
            ++(vlSymsp->__Vcoverage[4278]);
        }
        if (VL_LTES_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) {
            ++(vlSymsp->__Vcoverage[4277]);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd) {
            ++(vlSymsp->__Vcoverage[4271]);
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)))) {
            ++(vlSymsp->__Vcoverage[4272]);
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)))) {
            ++(vlSymsp->__Vcoverage[4276]);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2) {
            ++(vlSymsp->__Vcoverage[4275]);
        }
        if ((1U & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)))) {
            ++(vlSymsp->__Vcoverage[4274]);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1) {
            ++(vlSymsp->__Vcoverage[4273]);
        }
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue))))) {
        ++(vlSymsp->__Vcoverage[4284]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4462]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4463]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4464]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4465]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4466]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4467]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4468]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4469]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4470]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)))) {
        ++(vlSymsp->__Vcoverage[4471]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4472]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4473]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4474]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4475]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4476]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4477]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4478]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4479]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4480]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4481]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4482]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)))) {
        ++(vlSymsp->__Vcoverage[4483]);
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 = 0U;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4434]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4435]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4436]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4437]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4438]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (5U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4439]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4440]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4441]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4442]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4443]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4444]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4445]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (5U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4446]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4447]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4448]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4449]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4450]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4451]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4452]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (5U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4453]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4454]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4455]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4456]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4457]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4458]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4459]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (5U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4460]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) 
            & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)))) {
        ++(vlSymsp->__Vcoverage[4461]);
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1))) {
        ++(vlSymsp->__Vcoverage[5957]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1))) {
        ++(vlSymsp->__Vcoverage[5641]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1)))) {
        ++(vlSymsp->__Vcoverage[5645]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
        ++(vlSymsp->__Vcoverage[3842]);
        ++(vlSymsp->__Vcoverage[3844]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2)))) {
        ++(vlSymsp->__Vcoverage[3822]);
        ++(vlSymsp->__Vcoverage[3824]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1))))) {
        ++(vlSymsp->__Vcoverage[3817]);
        ++(vlSymsp->__Vcoverage[3819]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2))))) {
        ++(vlSymsp->__Vcoverage[3812]);
        ++(vlSymsp->__Vcoverage[3814]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        ++(vlSymsp->__Vcoverage[3847]);
        ++(vlSymsp->__Vcoverage[3849]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_changed)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:354: Assertion failed in %Ntb_core.dut.control_sva_inst.BP_04_no_training_without_update: BP_04: BHT changed without bp_update_en\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 354, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev))) {
        ++(vlSymsp->__Vcoverage[6030]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 1U)))) {
        ++(vlSymsp->__Vcoverage[6031]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 2U)))) {
        ++(vlSymsp->__Vcoverage[6032]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 3U)))) {
        ++(vlSymsp->__Vcoverage[6033]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 4U)))) {
        ++(vlSymsp->__Vcoverage[6034]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 5U)))) {
        ++(vlSymsp->__Vcoverage[6035]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 6U)))) {
        ++(vlSymsp->__Vcoverage[6036]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 7U)))) {
        ++(vlSymsp->__Vcoverage[6037]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 8U)))) {
        ++(vlSymsp->__Vcoverage[6038]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 9U)))) {
        ++(vlSymsp->__Vcoverage[6039]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0xaU)))) {
        ++(vlSymsp->__Vcoverage[6040]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0xbU)))) {
        ++(vlSymsp->__Vcoverage[6041]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0xcU)))) {
        ++(vlSymsp->__Vcoverage[6042]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[6043]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0xeU)))) {
        ++(vlSymsp->__Vcoverage[6044]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0xfU)))) {
        ++(vlSymsp->__Vcoverage[6045]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x10U)))) {
        ++(vlSymsp->__Vcoverage[6046]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x11U)))) {
        ++(vlSymsp->__Vcoverage[6047]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x12U)))) {
        ++(vlSymsp->__Vcoverage[6048]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x13U)))) {
        ++(vlSymsp->__Vcoverage[6049]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x14U)))) {
        ++(vlSymsp->__Vcoverage[6050]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x15U)))) {
        ++(vlSymsp->__Vcoverage[6051]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x16U)))) {
        ++(vlSymsp->__Vcoverage[6052]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x17U)))) {
        ++(vlSymsp->__Vcoverage[6053]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x18U)))) {
        ++(vlSymsp->__Vcoverage[6054]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x19U)))) {
        ++(vlSymsp->__Vcoverage[6055]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x1aU)))) {
        ++(vlSymsp->__Vcoverage[6056]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x1bU)))) {
        ++(vlSymsp->__Vcoverage[6057]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x1cU)))) {
        ++(vlSymsp->__Vcoverage[6058]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x1dU)))) {
        ++(vlSymsp->__Vcoverage[6059]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x1eU)))) {
        ++(vlSymsp->__Vcoverage[6060]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x1fU)))) {
        ++(vlSymsp->__Vcoverage[6061]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x20U)))) {
        ++(vlSymsp->__Vcoverage[6062]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x21U)))) {
        ++(vlSymsp->__Vcoverage[6063]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x22U)))) {
        ++(vlSymsp->__Vcoverage[6064]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x23U)))) {
        ++(vlSymsp->__Vcoverage[6065]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x24U)))) {
        ++(vlSymsp->__Vcoverage[6066]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x25U)))) {
        ++(vlSymsp->__Vcoverage[6067]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x26U)))) {
        ++(vlSymsp->__Vcoverage[6068]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x27U)))) {
        ++(vlSymsp->__Vcoverage[6069]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x28U)))) {
        ++(vlSymsp->__Vcoverage[6070]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x29U)))) {
        ++(vlSymsp->__Vcoverage[6071]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__out_of_reset) 
         & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_memory_coverage__DOT__hit_ev 
                    >> 0x2aU)))) {
        ++(vlSymsp->__Vcoverage[6072]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__icache_stall))) {
        ++(vlSymsp->__Vcoverage[5924]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__icache_stall)) 
                                   | VL_GTES_III(32, 4U, 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__ic_run_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:387: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_13a_icache_bounded: MEM_13a: icache_stall lasted longer than MAX_MISS cycles\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 387, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) {
        ++(vlSymsp->__Vcoverage[5697]);
        ++(vlSymsp->__Vcoverage[5901]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4328]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4329]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4330]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4331]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4332]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (5U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4333]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4334]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4335]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (8U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4336]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (9U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)))) {
        ++(vlSymsp->__Vcoverage[4337]);
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__if_pred_taken))) {
        ++(vlSymsp->__Vcoverage[5647]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1)))) {
        ++(vlSymsp->__Vcoverage[5644]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4288]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4289]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4290]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4291]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (4U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4292]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (5U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4293]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4294]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4295]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (8U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4296]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (9U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4297]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0xaU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4298]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0xbU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4299]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0xcU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4300]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0xdU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4301]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0xeU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4302]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0xfU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4303]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x10U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4304]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x11U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4305]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x12U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4306]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x13U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4307]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x14U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4308]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x15U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4309]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x16U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4310]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x17U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4311]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x18U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4312]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x19U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4313]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x1aU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4314]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x1bU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4315]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x1cU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4316]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x1dU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4317]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x1eU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4318]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x1fU == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4319]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x20U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4320]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x21U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4321]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x22U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4322]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x23U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4323]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x24U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4324]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x25U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4325]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x26U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4326]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x27U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)))) {
        ++(vlSymsp->__Vcoverage[4327]);
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1))) {
        ++(vlSymsp->__Vcoverage[3638]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1))) {
        ++(vlSymsp->__Vcoverage[3635]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1))) {
        ++(vlSymsp->__Vcoverage[5900]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1))) {
        ++(vlSymsp->__Vcoverage[3628]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__pipe_stall)) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__wb_rd_we)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:130: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_02b_no_rf_write_in_stall: MEM_02b: register file written during a global stall\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 130, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_pred_taken)) 
                                   | (0U == (3U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_pred_target)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:358: Assertion failed in %Ntb_core.dut.control_sva_inst.BP_06_pred_target_aligned: BP_06: predicted target misaligned\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 358, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (~ (vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                  >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[4603]);
        ++(vlSymsp->__Vcoverage[4605]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (~ (vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                           >> 0x1fU))))))) {
        ++(vlSymsp->__Vcoverage[4606]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
               >> 0x1fU)))) {
        ++(vlSymsp->__Vcoverage[4608]);
        ++(vlSymsp->__Vcoverage[4610]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                        >> 0x1fU)))))) {
        ++(vlSymsp->__Vcoverage[4611]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2))))) {
        ++(vlSymsp->__Vcoverage[3922]);
        ++(vlSymsp->__Vcoverage[3924]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2)) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2))))))) {
        ++(vlSymsp->__Vcoverage[3925]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2))))) {
        ++(vlSymsp->__Vcoverage[3927]);
        ++(vlSymsp->__Vcoverage[3929]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2)) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2))))))) {
        ++(vlSymsp->__Vcoverage[3930]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2)))) {
        ++(vlSymsp->__Vcoverage[3932]);
        ++(vlSymsp->__Vcoverage[3934]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2)) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2)))))) {
        ++(vlSymsp->__Vcoverage[3935]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_if) 
                                    == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_id)) 
                                   & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_id) 
                                      == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__bubble_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:92: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A06_hazard_outputs_equal: A06: stall_if, stall_id and bubble_ex are inconsistent\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 92, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
        ++(vlSymsp->__Vcoverage[3837]);
        ++(vlSymsp->__Vcoverage[3839]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))))) {
        ++(vlSymsp->__Vcoverage[3840]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        ++(vlSymsp->__Vcoverage[3852]);
        ++(vlSymsp->__Vcoverage[3854]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))))) {
        ++(vlSymsp->__Vcoverage[3855]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        ++(vlSymsp->__Vcoverage[3907]);
        ++(vlSymsp->__Vcoverage[3909]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
                        & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2))) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))))) {
        ++(vlSymsp->__Vcoverage[3910]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        ++(vlSymsp->__Vcoverage[3912]);
        ++(vlSymsp->__Vcoverage[3914]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2) 
                        & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1))) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))))) {
        ++(vlSymsp->__Vcoverage[3915]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        ++(vlSymsp->__Vcoverage[3917]);
        ++(vlSymsp->__Vcoverage[3919]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2)) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))))) {
        ++(vlSymsp->__Vcoverage[3920]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__dcache_stall))) {
        ++(vlSymsp->__Vcoverage[5925]);
        ++(vlSymsp->__Vcoverage[5958]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__dcache_stall)) 
                                   | VL_GTES_III(32, 4U, 
                                                 ((IData)(1U) 
                                                  + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__dc_run_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:388: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_13b_dcache_bounded: MEM_13b: dcache_stall lasted longer than MAX_MISS cycles\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 388, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
        ++(vlSymsp->__Vcoverage[5220]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__icache_stall) 
            | (IData)(vlSelf->tb_core__DOT__dut__DOT__dcache_stall)))) {
        ++(vlSymsp->__Vcoverage[5221]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__icache_stall) 
                                       | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__dcache_stall))) 
                                   | (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__icache_stall) 
                                         & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__dcache_stall))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:420: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_15b_stalls_exclusive: MEM_15b: icache_stall and dcache_stall both high (design assumes exclusive)\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 420, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__icache_stall) 
            | (IData)(vlSelf->tb_core__DOT__dut__DOT__dcache_stall)))) {
        ++(vlSymsp->__Vcoverage[5959]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
        ++(vlSymsp->__Vcoverage[5650]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__pipe_stall) 
                                   == ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__icache_stall) 
                                       | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__dcache_stall)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:107: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A07h_pipe_stall_composition: A07h: pipe_stall != icache_stall || dcache_stall\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 107, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex))) {
        ++(vlSymsp->__Vcoverage[5475]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__target_misaligned_ex))) {
        ++(vlSymsp->__Vcoverage[5457]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1))) {
        ++(vlSymsp->__Vcoverage[3629]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1))) {
        ++(vlSymsp->__Vcoverage[5222]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1))) {
        ++(vlSymsp->__Vcoverage[3636]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1))) {
        ++(vlSymsp->__Vcoverage[5454]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5487]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1))) {
        ++(vlSymsp->__Vcoverage[3637]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)))) {
        ++(vlSymsp->__Vcoverage[5478]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[3877]);
        ++(vlSymsp->__Vcoverage[3879]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))))) {
        ++(vlSymsp->__Vcoverage[3880]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5476]);
        ++(vlSymsp->__Vcoverage[5479]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1))) {
        ++(vlSymsp->__Vcoverage[5223]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))) {
        ++(vlSymsp->__Vcoverage[3902]);
        ++(vlSymsp->__Vcoverage[3904]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))))) {
        ++(vlSymsp->__Vcoverage[3905]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1)) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_if)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:86: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A05_stall_is_one_cycle: A05: stall_if stayed high after the pipeline advanced\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 86, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_adv_q1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[5219]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))))) {
        ++(vlSymsp->__Vcoverage[5651]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1))) {
        ++(vlSymsp->__Vcoverage[5453]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1))) {
        ++(vlSymsp->__Vcoverage[5455]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | (0U == (3U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:232: Assertion failed in %Ntb_core.dut.control_sva_inst.A12a_fetch_pc_aligned: A12a: fetch PC is not word-aligned\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 232, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1))) {
        ++(vlSymsp->__Vcoverage[5488]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex) 
                                      & (0x40U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_target_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:284: Assertion failed in %Ntb_core.dut.control_sva_inst.EXC_01_trap_redirects_same_cycle: EXC_01: exception/misaligned target did not redirect to the trap vector\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 284, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__target_misaligned_ex)) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex) 
                                      & (0x40U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_target_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:237: Assertion failed in %Ntb_core.dut.control_sva_inst.A12b_misaligned_target_traps: A12b: misaligned target did not redirect to the trap vector\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 237, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__misaligned_ex))) {
        ++(vlSymsp->__Vcoverage[5699]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex))) {
        ++(vlSymsp->__Vcoverage[5458]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        ++(vlSymsp->__Vcoverage[5648]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[5649]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        ++(vlSymsp->__Vcoverage[4865]);
        ++(vlSymsp->__Vcoverage[4867]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))))) {
        ++(vlSymsp->__Vcoverage[4868]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[4870]);
        ++(vlSymsp->__Vcoverage[4872]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))))) {
        ++(vlSymsp->__Vcoverage[4873]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        ++(vlSymsp->__Vcoverage[4875]);
        ++(vlSymsp->__Vcoverage[4877]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))))) {
        ++(vlSymsp->__Vcoverage[4878]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[4880]);
        ++(vlSymsp->__Vcoverage[4882]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))))) {
        ++(vlSymsp->__Vcoverage[4883]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        ++(vlSymsp->__Vcoverage[4885]);
        ++(vlSymsp->__Vcoverage[4887]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))))) {
        ++(vlSymsp->__Vcoverage[4888]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[4890]);
        ++(vlSymsp->__Vcoverage[4892]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))))) {
        ++(vlSymsp->__Vcoverage[4893]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        ++(vlSymsp->__Vcoverage[4895]);
        ++(vlSymsp->__Vcoverage[4897]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))))) {
        ++(vlSymsp->__Vcoverage[4898]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[4900]);
        ++(vlSymsp->__Vcoverage[4902]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))))) {
        ++(vlSymsp->__Vcoverage[4903]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        ++(vlSymsp->__Vcoverage[4905]);
        ++(vlSymsp->__Vcoverage[4907]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))))) {
        ++(vlSymsp->__Vcoverage[4908]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[4910]);
        ++(vlSymsp->__Vcoverage[4912]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))))) {
        ++(vlSymsp->__Vcoverage[4913]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        ++(vlSymsp->__Vcoverage[4915]);
        ++(vlSymsp->__Vcoverage[4917]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))))) {
        ++(vlSymsp->__Vcoverage[4918]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[4920]);
        ++(vlSymsp->__Vcoverage[4922]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))))) {
        ++(vlSymsp->__Vcoverage[4923]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q))) {
        ++(vlSymsp->__Vcoverage[5904]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_adv_q1)) 
                                   | (0x40U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:290: Assertion failed in %Ntb_core.dut.control_sva_inst.EXC_02_pc_is_trap_vector_next_cycle: EXC_02: fetch PC is not the trap vector one cycle after an unstalled trap\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 290, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1))) {
        ++(vlSymsp->__Vcoverage[3630]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5700]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1))) {
        ++(vlSymsp->__Vcoverage[5485]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1))))) {
        ++(vlSymsp->__Vcoverage[3622]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_any_q1)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:219: Assertion failed in %Ntb_core.dut.control_sva_inst.A11b_redirect_updates_pc: A11b: redirect did not update the fetch PC\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 219, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[3867]);
        ++(vlSymsp->__Vcoverage[3869]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))))) {
        ++(vlSymsp->__Vcoverage[3870]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))) {
        ++(vlSymsp->__Vcoverage[5035]);
        ++(vlSymsp->__Vcoverage[5037]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))))) {
        ++(vlSymsp->__Vcoverage[5038]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))) {
        ++(vlSymsp->__Vcoverage[5040]);
        ++(vlSymsp->__Vcoverage[5042]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))))) {
        ++(vlSymsp->__Vcoverage[5043]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex)) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex) 
                                      & (0x40U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_target_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:242: Assertion failed in %Ntb_core.dut.control_sva_inst.A12c_exception_traps: A12c: exception did not redirect to the trap vector\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 242, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_stall_q1)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_target_q1))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:214: Assertion failed in %Ntb_core.dut.control_sva_inst.A11a_redirect_over_load_use_stall: A11a: redirect did not override load-use stall\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 214, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (0U == (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))))) {
        ++(vlSymsp->__Vcoverage[5045]);
        ++(vlSymsp->__Vcoverage[5047]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
                     & (0U == (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))))))) {
        ++(vlSymsp->__Vcoverage[5048]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))))) {
        ++(vlSymsp->__Vcoverage[5050]);
        ++(vlSymsp->__Vcoverage[5052]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
                     & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))))))) {
        ++(vlSymsp->__Vcoverage[5053]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[3832]);
        ++(vlSymsp->__Vcoverage[3834]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read))) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))))) {
        ++(vlSymsp->__Vcoverage[3835]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hold_q1)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:226: Assertion failed in %Ntb_core.dut.control_sva_inst.A11c_pc_holds: A11c: PC moved while it should have been held\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 226, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__seq_q1)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                      == ((IData)(4U) 
                                          + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__if_pc_q1)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:324: Assertion failed in %Ntb_core.dut.control_sva_inst.A19_sequential_pc: A19: fetch PC did not advance by 4\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 324, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))) 
             & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))) {
        ++(vlSymsp->__Vcoverage[5070]);
        ++(vlSymsp->__Vcoverage[5072]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))) 
                      & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))))) {
        ++(vlSymsp->__Vcoverage[5073]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
              & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)) 
            & (0x40U == vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex)))) {
        ++(vlSymsp->__Vcoverage[5055]);
        ++(vlSymsp->__Vcoverage[5057]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
                       & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)) 
                     & (0x40U == vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex)))))) {
        ++(vlSymsp->__Vcoverage[5058]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__misaligned_ex)) 
                                   | (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex) 
                                       & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex)) 
                                      & (0x40U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_target_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:145: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_04a_misaligned_traps: MEM_04a: misaligned access did not trap to the trap vector\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 145, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q))))) {
        ++(vlSymsp->__Vcoverage[5060]);
        ++(vlSymsp->__Vcoverage[5062]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q))))))) {
        ++(vlSymsp->__Vcoverage[5063]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (0U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)))) {
        ++(vlSymsp->__Vcoverage[3639]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (0U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)))) {
        ++(vlSymsp->__Vcoverage[3640]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | (IData)(((0U != (0xf8000U 
                                                   & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                           | (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__id_rs1_data)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:256: Assertion failed in %Ntb_core.dut.u_pipeline_sva.X0_01_rs1_x0: X0_01: reading x0 via rs1 returned non-zero\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 256, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | (IData)(((0U != (0x1f00000U 
                                                   & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                           | (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__id_rs2_data)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:258: Assertion failed in %Ntb_core.dut.u_pipeline_sva.X0_02_rs2_x0: X0_02: reading x0 via rs2 returned non-zero\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 258, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x13U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)))) {
        ++(vlSymsp->__Vcoverage[4538]);
        ++(vlSymsp->__Vcoverage[4540]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                     & (0x13U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)))))) {
        ++(vlSymsp->__Vcoverage[4541]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0x13U == (0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
            & ((IData)(((0x1000U == (0x7000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
                        & (0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0x19U)))) | ((IData)(
                                                          ((0x5000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                                           & (0U 
                                                              != 
                                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                               >> 0x19U)))) 
                                                  & (0x20U 
                                                     != 
                                                     (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x19U))))))) {
        ++(vlSymsp->__Vcoverage[4613]);
        ++(vlSymsp->__Vcoverage[4615]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (0x13U == (0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
                     & ((IData)(((0x1000U == (0x7000U 
                                              & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                 & (0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                           >> 0x19U)))) 
                        | ((IData)(((0x5000U == (0x7000U 
                                                 & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                    & (0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                              >> 0x19U)))) 
                           & (0x20U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0x19U))))))))) {
        ++(vlSymsp->__Vcoverage[4616]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4338]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4341]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x100U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4344]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x180U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4347]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x200U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4350]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x280U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4353]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x300U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4356]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x380U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4359]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x400U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4362]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x480U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4365]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x500U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4368]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x580U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4371]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x600U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4374]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x680U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4377]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x700U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4380]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x780U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4383]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x800U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4386]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x880U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4389]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x900U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4392]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0x980U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4395]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xa00U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4398]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xa80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4401]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xb00U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4404]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xb80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4407]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xc00U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4410]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xc80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4413]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xd00U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4416]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xd80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4419]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xe00U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4422]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xe80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4425]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xf00U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4428]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
            & (0xf80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4431]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4339]);
        ++(vlSymsp->__Vcoverage[4528]);
        ++(vlSymsp->__Vcoverage[4530]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4340]);
        ++(vlSymsp->__Vcoverage[4533]);
        ++(vlSymsp->__Vcoverage[4535]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x8000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4342]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x100000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4343]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x10000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4345]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x200000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4346]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x18000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4348]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x300000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4349]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x20000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4351]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x400000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4352]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x28000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4354]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x500000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4355]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x30000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4357]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x600000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4358]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x38000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4360]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x700000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4361]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x40000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4363]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x800000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4364]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x48000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4366]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x900000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4367]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x50000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4369]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0xa00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4370]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x58000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4372]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0xb00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4373]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x60000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4375]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0xc00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4376]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x68000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4378]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0xd00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4379]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x70000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4381]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0xe00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4382]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x78000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4384]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0xf00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4385]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x80000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4387]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1000000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4388]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x88000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4390]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1100000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4391]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x90000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4393]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1200000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4394]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0x98000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4396]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1300000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4397]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xa0000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4399]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1400000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4400]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xa8000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4402]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1500000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4403]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xb0000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4405]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1600000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4406]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xb8000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4408]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1700000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4409]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xc0000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4411]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1800000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4412]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xc8000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4414]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1900000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4415]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xd0000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4417]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1a00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4418]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xd8000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4420]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1b00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4421]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xe0000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4423]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1c00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4424]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xe8000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4426]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1d00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4427]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xf0000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4429]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1e00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4430]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0xf8000U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4432]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0x1f00000U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4433]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
                     & (0U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4531]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
                     & (0U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4536]);
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0 = 0U;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0 = 0U;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        ++(vlSymsp->__Vcoverage[4513]);
        ++(vlSymsp->__Vcoverage[4515]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 7U)) == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U)))))))) {
        ++(vlSymsp->__Vcoverage[4516]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x14U)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        ++(vlSymsp->__Vcoverage[4518]);
        ++(vlSymsp->__Vcoverage[4520]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 7U)) == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x14U)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U)))))))) {
        ++(vlSymsp->__Vcoverage[4521]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 0xfU)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 0xfU)))))) {
        ++(vlSymsp->__Vcoverage[4508]);
        ++(vlSymsp->__Vcoverage[4510]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 0xfU)) == (0x1fU 
                                                 & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                    >> 0x14U)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 0xfU)))))))) {
        ++(vlSymsp->__Vcoverage[4511]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
              & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                           >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xfU)))) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x14U)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        ++(vlSymsp->__Vcoverage[4523]);
        ++(vlSymsp->__Vcoverage[4525]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                          & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
                         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
                       & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                    >> 7U)) == (0x1fU 
                                                & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                   >> 0xfU)))) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 7U)) == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x14U)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U)))))))) {
        ++(vlSymsp->__Vcoverage[4526]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0x80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4543]);
        ++(vlSymsp->__Vcoverage[4545]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (0x80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4546]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4553]);
        ++(vlSymsp->__Vcoverage[4555]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4556]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4558]);
        ++(vlSymsp->__Vcoverage[4560]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4561]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4563]);
        ++(vlSymsp->__Vcoverage[4565]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4566]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4568]);
        ++(vlSymsp->__Vcoverage[4570]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4571]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4573]);
        ++(vlSymsp->__Vcoverage[4575]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4576]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        ++(vlSymsp->__Vcoverage[4578]);
        ++(vlSymsp->__Vcoverage[4580]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                      & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                     & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))))) {
        ++(vlSymsp->__Vcoverage[4581]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        ++(vlSymsp->__Vcoverage[4583]);
        ++(vlSymsp->__Vcoverage[4585]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                       & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 7U)) == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U)))))))) {
        ++(vlSymsp->__Vcoverage[4586]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        ++(vlSymsp->__Vcoverage[4588]);
        ++(vlSymsp->__Vcoverage[4590]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                       & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 7U)) == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U)))))))) {
        ++(vlSymsp->__Vcoverage[4591]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        ++(vlSymsp->__Vcoverage[4593]);
        ++(vlSymsp->__Vcoverage[4595]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                       & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 7U)) == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U)))))))) {
        ++(vlSymsp->__Vcoverage[4596]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        ++(vlSymsp->__Vcoverage[4598]);
        ++(vlSymsp->__Vcoverage[4600]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                       & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                      & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                   >> 7U)) == (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0xfU)))) 
                     & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                        >> 7U)))))))) {
        ++(vlSymsp->__Vcoverage[4601]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & (0x8000U == (0xf8f80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i)))) {
        ++(vlSymsp->__Vcoverage[4548]);
        ++(vlSymsp->__Vcoverage[4550]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                       & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
                      & (0x8000U == (0xf8f80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i)))))) {
        ++(vlSymsp->__Vcoverage[4551]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | (3U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:223: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_12b_select_b_legal: FWD_12b: illegal select encoding 2'b11 on operand B\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 223, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) {
        ++(vlSymsp->__Vcoverage[3737]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel)))) {
        ++(vlSymsp->__Vcoverage[3739]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                       & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hfd4fd1f5__0))) 
                                   | (1U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:137: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_02_exmem_to_operand_b: FWD_02: EX/MEM forwarding to operand B failed\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 137, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                        & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hda96ee51__0)) 
                                       & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                             & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hfd4fd1f5__0))))) 
                                   | (2U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:150: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_04_memwb_to_operand_b: FWD_04: MEM/WB forwarding to operand B failed\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 150, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                        & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hfd4fd1f5__0)) 
                                       & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                          & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hda96ee51__0)))) 
                                   | (1U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:163: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_06_exmem_priority_b: FWD_06: EX/MEM priority over MEM/WB failed for operand B\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 163, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[3976]);
        ++(vlSymsp->__Vcoverage[3978]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b)) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b)) 
                     & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[3979]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[3991]);
        ++(vlSymsp->__Vcoverage[3993]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b))) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[3994]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_load_q1)) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q) 
                                      & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_pc_q 
                                         == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:244: Assertion failed in %Ntb_core.dut.u_pipeline_sva.CONS_01_ifid_gets_fetch_pc: CONS_01: IF/ID did not load the previous fetch PC\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 244, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | (3U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:218: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_12a_select_a_legal: FWD_12a: illegal select encoding 2'b11 on operand A\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 218, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)))) {
        ++(vlSymsp->__Vcoverage[3736]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel)))) {
        ++(vlSymsp->__Vcoverage[3738]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                       & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hd29b859c__0))) 
                                   | (1U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:131: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_01_exmem_to_operand_a: FWD_01: EX/MEM forwarding to operand A failed\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 131, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                        & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_ha561cc33__0)) 
                                       & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                             & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hd29b859c__0))))) 
                                   | (2U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:144: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_03_memwb_to_operand_a: FWD_03: MEM/WB forwarding to operand A failed\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 144, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                        & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hd29b859c__0)) 
                                       & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                          & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_ha561cc33__0)))) 
                                   | (1U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:157: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_05_exmem_priority_a: FWD_05: EX/MEM priority over MEM/WB failed for operand A\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 157, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        ++(vlSymsp->__Vcoverage[3971]);
        ++(vlSymsp->__Vcoverage[3973]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a)) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a)) 
                     & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        ++(vlSymsp->__Vcoverage[3974]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        ++(vlSymsp->__Vcoverage[3986]);
        ++(vlSymsp->__Vcoverage[3988]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a))) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        ++(vlSymsp->__Vcoverage[3989]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                    & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q))) 
                                | (((((0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q) 
                                      & (0x13U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                     & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux))) 
                                    & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__wb_rd_we))) 
                                   & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:220: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_06c_reset_state: PIPE_06c: reset state incomplete (pc/NOP/we/redirect)\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 220, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__imem_word))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:376: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_12_ifid_matches_imem: MEM_12: instruction in IF/ID differs from backing imem at its PC\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 376, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[4031]);
        ++(vlSymsp->__Vcoverage[4033]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                      & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
                     & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[4034]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[4036]);
        ++(vlSymsp->__Vcoverage[4038]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                      & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
                     & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[4039]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[4041]);
        ++(vlSymsp->__Vcoverage[4043]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                      & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
                     & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[4044]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[4046]);
        ++(vlSymsp->__Vcoverage[4048]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                      & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
                     & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[4049]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a))) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b))) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[3981]);
        ++(vlSymsp->__Vcoverage[3983]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                        & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a))) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b))) 
                      & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[3984]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1))) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[3827]);
        ++(vlSymsp->__Vcoverage[3829]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1))) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2))) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))))) {
        ++(vlSymsp->__Vcoverage[3830]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2))))) {
        ++(vlSymsp->__Vcoverage[3892]);
        ++(vlSymsp->__Vcoverage[3894]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                          & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz))) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2))))))) {
        ++(vlSymsp->__Vcoverage[3895]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1))))) {
        ++(vlSymsp->__Vcoverage[3897]);
        ++(vlSymsp->__Vcoverage[3899]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                          & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                        & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz))) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1)) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1))))))) {
        ++(vlSymsp->__Vcoverage[3900]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
               & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
             & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1) 
                 & (0U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
                | ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2) 
                   & (0U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[3857]);
        ++(vlSymsp->__Vcoverage[3859]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                        & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                      & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1) 
                          & (0U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
                         | ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2) 
                            & (0U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))))) {
        ++(vlSymsp->__Vcoverage[3860]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0xffeU == vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        ++(vlSymsp->__Vcoverage[5015]);
        ++(vlSymsp->__Vcoverage[5017]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (0xffeU == vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))))) {
        ++(vlSymsp->__Vcoverage[5018]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0xfffff000U == vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        ++(vlSymsp->__Vcoverage[5020]);
        ++(vlSymsp->__Vcoverage[5022]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & (0xfffff000U == vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))))) {
        ++(vlSymsp->__Vcoverage[5023]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        ++(vlSymsp->__Vcoverage[5025]);
        ++(vlSymsp->__Vcoverage[5027]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))))) {
        ++(vlSymsp->__Vcoverage[5028]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        ++(vlSymsp->__Vcoverage[5030]);
        ++(vlSymsp->__Vcoverage[5032]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                     & VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))))) {
        ++(vlSymsp->__Vcoverage[5033]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1)) 
                                   | (((((0U == (((
                                                   (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[0U] 
                                                    ^ 
                                                    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[0U]) 
                                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[1U] 
                                                      ^ 
                                                      vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[1U])) 
                                                  | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[2U] 
                                                     ^ 
                                                     vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[2U])) 
                                                 | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__ifid_pack[3U] 
                                                    ^ 
                                                    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pack_q1[3U]))) 
                                         & (0U == (
                                                   ((((((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[0U] 
                                                         ^ 
                                                         vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[0U]) 
                                                        | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[1U] 
                                                           ^ 
                                                           vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[1U])) 
                                                       | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[2U] 
                                                          ^ 
                                                          vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[2U])) 
                                                      | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[3U] 
                                                         ^ 
                                                         vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[3U])) 
                                                     | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[4U] 
                                                        ^ 
                                                        vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[4U])) 
                                                    | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[5U] 
                                                       ^ 
                                                       vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[5U])) 
                                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__idex_pack[6U] 
                                                      ^ 
                                                      vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pack_q1[6U])))) 
                                        & (0U == ((
                                                   ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[0U] 
                                                     ^ 
                                                     vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[0U]) 
                                                    | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[1U] 
                                                       ^ 
                                                       vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[1U])) 
                                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[2U] 
                                                      ^ 
                                                      vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[2U])) 
                                                  | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__exmem_pack[3U] 
                                                     ^ 
                                                     vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exmem_pack_q1[3U])))) 
                                       & (0U == (((
                                                   ((((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[0U] 
                                                       ^ 
                                                       vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[0U]) 
                                                      | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[1U] 
                                                         ^ 
                                                         vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[1U])) 
                                                     | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[2U] 
                                                        ^ 
                                                        vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[2U])) 
                                                    | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[3U] 
                                                       ^ 
                                                       vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[3U])) 
                                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[4U] 
                                                      ^ 
                                                      vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[4U])) 
                                                  | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[5U] 
                                                     ^ 
                                                     vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[5U])) 
                                                 | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_pipeline_sva__memwb_pack[6U] 
                                                    ^ 
                                                    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__memwb_pack_q1[6U])))) 
                                      & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__if_pc_q1)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:239: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_09_freeze_on_stall: PIPE_09: a pipeline register changed during a global stall\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 239, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)))) {
        ++(vlSymsp->__Vcoverage[3623]);
        ++(vlSymsp->__Vcoverage[3633]);
        ++(vlSymsp->__Vcoverage[3634]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)))) {
        ++(vlSymsp->__Vcoverage[3730]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))) {
        ++(vlSymsp->__Vcoverage[3731]);
        ++(vlSymsp->__Vcoverage[3732]);
        ++(vlSymsp->__Vcoverage[3757]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                   & (IData)(vlSelf->__VdfgTmp_hd29b859c__0)))) 
            & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                  & (IData)(vlSelf->__VdfgTmp_ha561cc33__0)))))) {
        ++(vlSymsp->__Vcoverage[3728]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                   & (IData)(vlSelf->__VdfgTmp_hfd4fd1f5__0)))) 
            & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                  & (IData)(vlSelf->__VdfgTmp_hda96ee51__0)))))) {
        ++(vlSymsp->__Vcoverage[3729]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b) 
               | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b))))) {
        ++(vlSymsp->__Vcoverage[4001]);
        ++(vlSymsp->__Vcoverage[4003]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
                     & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b) 
                        | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b))))))) {
        ++(vlSymsp->__Vcoverage[4004]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1))) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a) 
               | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a))))) {
        ++(vlSymsp->__Vcoverage[4006]);
        ++(vlSymsp->__Vcoverage[4008]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1))) 
                     & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a) 
                        | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a))))))) {
        ++(vlSymsp->__Vcoverage[4009]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex) 
            & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))))) {
        ++(vlSymsp->__Vcoverage[5459]);
        ++(vlSymsp->__Vcoverage[5652]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[3862]);
        ++(vlSymsp->__Vcoverage[3864]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))))) {
        ++(vlSymsp->__Vcoverage[3865]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))))) {
        ++(vlSymsp->__Vcoverage[5065]);
        ++(vlSymsp->__Vcoverage[5067]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))))))) {
        ++(vlSymsp->__Vcoverage[5068]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                   | (((((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex)) 
                                         & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mispredict_ex))) 
                                        & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex))) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__target_misaligned_ex))) 
                                      & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:232: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_08_invalid_idex_no_redirect_or_trap: PIPE_08: invalid ID/EX produced a jump, mispredict, trap or redirect\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 232, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[3956]);
        ++(vlSymsp->__Vcoverage[3958]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                     & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[3959]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[3966]);
        ++(vlSymsp->__Vcoverage[3968]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
                     & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[3969]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                        & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                              & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hfd4fd1f5__0)))) 
                                       & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                             & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hda96ee51__0))))) 
                                   | (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:187: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_08b_no_dependency_b: FWD_08b: operand B forwarded without a dependency\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 187, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        ++(vlSymsp->__Vcoverage[3951]);
        ++(vlSymsp->__Vcoverage[3953]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
                     & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        ++(vlSymsp->__Vcoverage[3954]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        ++(vlSymsp->__Vcoverage[3961]);
        ++(vlSymsp->__Vcoverage[3963]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
                     & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        ++(vlSymsp->__Vcoverage[3964]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                        & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                              & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hd29b859c__0)))) 
                                       & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                             & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_ha561cc33__0))))) 
                                   | (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:182: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_08a_no_dependency_a: FWD_08a: operand A forwarded without a dependency\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 182, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[4016]);
        ++(vlSymsp->__Vcoverage[4018]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
                      & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q))) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[4019]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
              & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer)) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[4026]);
        ++(vlSymsp->__Vcoverage[4028]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
                       & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q))) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer)) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[4029]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
              & (IData)(vlSelf->__VdfgTmp_h747b137c__0)) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex))) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q) 
               & (IData)(vlSelf->__VdfgTmp_hbbd75f32__0))))) {
        ++(vlSymsp->__Vcoverage[5482]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                         & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_h747b137c__0)) 
                                        & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex))) 
                                       & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_taken_q) 
                                          & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hbbd75f32__0)))) 
                                   | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:305: Assertion failed in %Ntb_core.dut.control_sva_inst.A14c_wrong_target: A14c: wrong predicted target did not redirect\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 305, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[5461]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
              & (IData)(vlSelf->__VdfgTmp_h747b137c__0)) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex))) 
            & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q))))) {
        ++(vlSymsp->__Vcoverage[5480]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
              & (IData)(vlSelf->__VdfgTmp_h747b137c__0)) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex))) 
            & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        ++(vlSymsp->__Vcoverage[5481]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
                                         & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                                        & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_taken_q))) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex)))) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:262: Assertion failed in %Ntb_core.dut.control_sva_inst.A13c_correct_not_taken_no_redirect: A13c: redirect on a correctly predicted not-taken branch\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 262, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                         & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_h747b137c__0)) 
                                        & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex))) 
                                       & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex)) 
                                          & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_taken_q)))) 
                                   | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:303: Assertion failed in %Ntb_core.dut.control_sva_inst.A14a_pred_nt_actual_t: A14a: taken predicted NT/T mismatch did not redirect\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 303, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                         & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_h747b137c__0)) 
                                        & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex))) 
                                       & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                          & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex)))) 
                                   | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:304: Assertion failed in %Ntb_core.dut.control_sva_inst.A14b_pred_t_actual_nt: A14b: NT predicted taken did not redirect\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 304, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                   | ((0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                      & (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:196: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_09_invalid_idex_no_forwarding: FWD_09: forwarding selected for an invalid ID/EX entry\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 196, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1))) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        ++(vlSymsp->__Vcoverage[3996]);
        ++(vlSymsp->__Vcoverage[3998]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                        & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1))) 
                       & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
                      & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))))) {
        ++(vlSymsp->__Vcoverage[3999]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        ++(vlSymsp->__Vcoverage[4011]);
        ++(vlSymsp->__Vcoverage[4013]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                      & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q))) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        ++(vlSymsp->__Vcoverage[4014]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer)) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        ++(vlSymsp->__Vcoverage[4021]);
        ++(vlSymsp->__Vcoverage[4023]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                       & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q))) 
                      & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer)) 
                     & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))))) {
        ++(vlSymsp->__Vcoverage[4024]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (vlSelf->tb_core__DOT__dut__DOT__idex_pred_target_q 
               == vlSelf->tb_core__DOT__dut__DOT__jump_target_ex)))) {
        ++(vlSymsp->__Vcoverage[5460]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (((((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
                                          & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                                         & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_taken_q)) 
                                        & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex)) 
                                       & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pred_target_q 
                                          == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex))) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:256: Assertion failed in %Ntb_core.dut.control_sva_inst.A13b_correct_taken_no_redirect: A13b: redirect on a correctly predicted taken branch\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 256, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex 
                                      == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q 
                                          + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:189: Assertion failed in %Ntb_core.dut.control_sva_inst.A08_branch_target: A08: branch target is not PC + immediate\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 189, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op) 
                                       & (0x40000U 
                                          != vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_alu_result_q))) 
                                   | (0x4000U > vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_alu_result_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:169: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_06_address_in_range: MEM_06: access beyond dmem size\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 169, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op) 
            & (0x40000U != vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q)))) {
        ++(vlSymsp->__Vcoverage[5703]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q))))) {
        ++(vlSymsp->__Vcoverage[3727]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex) 
                                       & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__trap_ex)) 
                                          & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)))) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_target_ex 
                                      == ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex)
                                           ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex
                                           : ((IData)(4U) 
                                              + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:249: Assertion failed in %Ntb_core.dut.control_sva_inst.A13a_recovery_target: A13a: mispredict recovery target is wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 249, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_load_q1)) 
                                   | (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1)) 
                                      & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q 
                                            == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_pc_q1))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:247: Assertion failed in %Ntb_core.dut.u_pipeline_sva.CONS_02_idex_copies_ifid: CONS_02: ID/EX is not a copy of IF/ID\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 247, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q))))) {
        ++(vlSymsp->__Vcoverage[3726]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_addr_q)))) 
                                   | (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:175: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_07b_no_forward_x0_b: FWD_07b: forwarding selected for source register x0 (rs2)\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 175, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_addr_q)))) 
                                   | (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:170: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_07a_no_forward_x0_a: FWD_07a: forwarding selected for source register x0 (rs1)\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 170, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1)) 
            & (3U == (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1))))) {
        ++(vlSymsp->__Vcoverage[5642]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1)) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1))))) {
        ++(vlSymsp->__Vcoverage[5643]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q)))) {
        ++(vlSymsp->__Vcoverage[3624]);
        ++(vlSymsp->__Vcoverage[3625]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q))) {
        ++(vlSymsp->__Vcoverage[3740]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:154: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_03a_invalid_exmem_no_dmem_write: PIPE_03a: invalid EX/MEM slot is writing data memory\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 154, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q))) {
        ++(vlSymsp->__Vcoverage[5709]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd 
                                      == (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                           & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hfd4fd1f5__0))
                                           ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_fwd_data
                                           : (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                               & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hda96ee51__0))
                                               ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_wb_data_q
                                               : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:211: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_11_operand_b_value: FWD_11: operand B value does not match the expected forwarding source\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 211, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5442]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (8U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5443]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0x20U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5444]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0x28U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5445]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0x30U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5446]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0x38U == (0x38U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5447]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4484]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1000U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4485]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x100U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4486]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1100U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4487]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x200U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4488]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1200U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4489]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x300U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4490]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1300U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4491]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x400U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4492]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1400U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4493]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x500U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4494]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1500U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4495]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x600U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4496]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1600U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4497]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x700U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4498]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1700U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4499]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x800U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4500]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1800U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4501]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x900U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4502]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1900U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4503]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0xa00U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4504]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1a00U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4505]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0xb00U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4506]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (0x1b00U == (0x1f00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[4507]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               >> 0xdU)))) {
        ++(vlSymsp->__Vcoverage[4788]);
        ++(vlSymsp->__Vcoverage[4790]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                     & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                        >> 0xdU)))))) {
        ++(vlSymsp->__Vcoverage[4791]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4648]);
        ++(vlSymsp->__Vcoverage[4650]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4651]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4663]);
        ++(vlSymsp->__Vcoverage[4665]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4666]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4683]);
        ++(vlSymsp->__Vcoverage[4685]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4686]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4753]);
        ++(vlSymsp->__Vcoverage[4755]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4756]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        ++(vlSymsp->__Vcoverage[4768]);
        ++(vlSymsp->__Vcoverage[4770]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))))) {
        ++(vlSymsp->__Vcoverage[4771]);
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                       >> 0x20U))))) {
        ++(vlSymsp->__Vcoverage[4628]);
        ++(vlSymsp->__Vcoverage[4630]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                                >> 0x20U))))))) {
        ++(vlSymsp->__Vcoverage[4631]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4633]);
        ++(vlSymsp->__Vcoverage[4635]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4636]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4653]);
        ++(vlSymsp->__Vcoverage[4655]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (1U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4656]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4658]);
        ++(vlSymsp->__Vcoverage[4660]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4661]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4673]);
        ++(vlSymsp->__Vcoverage[4675]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (1U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4676]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4678]);
        ++(vlSymsp->__Vcoverage[4680]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4681]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4743]);
        ++(vlSymsp->__Vcoverage[4745]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4746]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4748]);
        ++(vlSymsp->__Vcoverage[4750]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4751]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4758]);
        ++(vlSymsp->__Vcoverage[4760]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4761]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4763]);
        ++(vlSymsp->__Vcoverage[4765]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4766]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4773]);
        ++(vlSymsp->__Vcoverage[4775]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4776]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        ++(vlSymsp->__Vcoverage[4778]);
        ++(vlSymsp->__Vcoverage[4780]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))))) {
        ++(vlSymsp->__Vcoverage[4781]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4693]);
        ++(vlSymsp->__Vcoverage[4695]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4696]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4698]);
        ++(vlSymsp->__Vcoverage[4700]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4701]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))) 
            & (0x1fU != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4703]);
        ++(vlSymsp->__Vcoverage[4705]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                       & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                      & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))) 
                     & (0x1fU != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4706]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4708]);
        ++(vlSymsp->__Vcoverage[4710]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4711]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4713]);
        ++(vlSymsp->__Vcoverage[4715]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4716]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4723]);
        ++(vlSymsp->__Vcoverage[4725]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4726]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4728]);
        ++(vlSymsp->__Vcoverage[4730]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4731]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                      == (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                           & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hd29b859c__0))
                                           ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_fwd_data
                                           : (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h8435c9b7__0) 
                                               & (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_ha561cc33__0))
                                               ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_wb_data_q
                                               : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:205: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_10_operand_a_value: FWD_10: operand A value does not match the expected forwarding source\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 205, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))) {
        ++(vlSymsp->__Vcoverage[4643]);
        ++(vlSymsp->__Vcoverage[4645]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                        < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))))) {
        ++(vlSymsp->__Vcoverage[4646]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                              >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[4668]);
        ++(vlSymsp->__Vcoverage[4670]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                       >> 0x1fU))))))) {
        ++(vlSymsp->__Vcoverage[4671]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                              >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[4688]);
        ++(vlSymsp->__Vcoverage[4690]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                       >> 0x1fU))))))) {
        ++(vlSymsp->__Vcoverage[4691]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU)) & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4718]);
        ++(vlSymsp->__Vcoverage[4720]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                       & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                      & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> 0x1fU)) & (0U != (0x1fU 
                                              & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4721]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU)) & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4733]);
        ++(vlSymsp->__Vcoverage[4735]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                       & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                      & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                         >> 0x1fU)) & (0U != (0x1fU 
                                              & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4736]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   >> 0x1fU))) & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4738]);
        ++(vlSymsp->__Vcoverage[4740]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                       & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                      & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                            >> 0x1fU))) & (0U != (0x1fU 
                                                  & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4741]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & ((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a) 
               != (0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        ++(vlSymsp->__Vcoverage[4783]);
        ++(vlSymsp->__Vcoverage[4785]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                      & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                     & ((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a) 
                        != (0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))))) {
        ++(vlSymsp->__Vcoverage[4786]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
               & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
              & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    >> 0x1fU))) & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                      >> 0x1fU))) & 
            (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
             >> 0x1fU)))) {
        ++(vlSymsp->__Vcoverage[4618]);
        ++(vlSymsp->__Vcoverage[4620]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                        & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                       & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                             >> 0x1fU))) & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                               >> 0x1fU))) 
                     & (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                        >> 0x1fU)))))) {
        ++(vlSymsp->__Vcoverage[4621]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
               & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
              & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                 >> 0x1fU)) & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                               >> 0x1fU)) & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                                                >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[4623]);
        ++(vlSymsp->__Vcoverage[4625]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                        & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                       & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                          >> 0x1fU)) & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                        >> 0x1fU)) 
                     & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                           >> 0x1fU))))))) {
        ++(vlSymsp->__Vcoverage[4626]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                 >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                               >> 0x1fU))) & ((vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                                               >> 0x1fU) 
                                              != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                                                  >> 0x1fU))))) {
        ++(vlSymsp->__Vcoverage[4638]);
        ++(vlSymsp->__Vcoverage[4640]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
                  & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
                       & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                      & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                          >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                        >> 0x1fU))) 
                     & ((vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                         >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                                       >> 0x1fU))))))) {
        ++(vlSymsp->__Vcoverage[4641]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                                       & (0U == (0x38U 
                                                 & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                          == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:168: Assertion failed in %Ntb_core.dut.control_sva_inst.A07a_beq: A07a: BEQ condition wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 168, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                                       & (8U == (0x38U 
                                                 & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                          != vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:170: Assertion failed in %Ntb_core.dut.control_sva_inst.A07b_bne: A07b: BNE condition wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 170, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                                       & (0x20U == 
                                          (0x38U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      == VL_LTS_III(32, vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:172: Assertion failed in %Ntb_core.dut.control_sva_inst.A07c_blt: A07c: BLT condition wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 172, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                                       & (0x28U == 
                                          (0x38U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      == VL_GTES_III(32, vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd, vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:174: Assertion failed in %Ntb_core.dut.control_sva_inst.A07d_bge: A07d: BGE condition wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 174, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                                       & (0x30U == 
                                          (0x38U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                          < vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:176: Assertion failed in %Ntb_core.dut.control_sva_inst.A07e_bltu: A07e: BLTU condition wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 176, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
                                       & (0x38U == 
                                          (0x38U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                          >= vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:178: Assertion failed in %Ntb_core.dut.control_sva_inst.A07f_bgeu: A07f: BGEU condition wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 178, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                   | (((0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_addr_q)) 
                                       & (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_addr_q))) 
                                      & (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rd_addr_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:228: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_07_invalid_idex_addrs_zero: PIPE_07: invalid ID/EX has non-zero register addresses\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 228, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
        ++(vlSymsp->__Vcoverage[1752]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
                  & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))))) {
        ++(vlSymsp->__Vcoverage[1753]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
            & ((0U == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                >> 0xfU))) | (0U == 
                                              (0x1fU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                  >> 0x14U))))))) {
        ++(vlSymsp->__Vcoverage[3641]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__wb_rd_we) 
                                        & (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                                       & ((0U == (0x1fU 
                                                  & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q 
                                                     >> 0xfU))) 
                                          | (0U == 
                                             (0x1fU 
                                              & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U)))))) 
                                   | ((IData)(((0U 
                                                != 
                                                (0xf8000U 
                                                 & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                               | (0U 
                                                  == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__id_rs1_data))) 
                                      & (IData)(((0U 
                                                  != 
                                                  (0x1f00000U 
                                                   & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                                 | (0U 
                                                    == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__id_rs2_data)))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:263: Assertion failed in %Ntb_core.dut.u_pipeline_sva.X0_03_write_x0_then_read: X0_03: write to x0 leaked into a same-cycle x0 read\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 263, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1))) {
        ++(vlSymsp->__Vcoverage[3742]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1))) {
        ++(vlSymsp->__Vcoverage[3743]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                   | (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:148: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_02_invalid_idex_ctrl_zero: PIPE_02: ID/EX is invalid but its control bundle is not zero\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 148, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
            & (0U == (0xc0U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5448]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                >> 7U)) & (~ (IData)((0x80U == (0x2080U 
                                                & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))))) {
        ++(vlSymsp->__Vcoverage[5450]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
            & (0x80U == (0x2080U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5451]);
        ++(vlSymsp->__Vcoverage[5452]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
            & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                >> 2U) | vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        ++(vlSymsp->__Vcoverage[5483]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        ++(vlSymsp->__Vcoverage[3882]);
        ++(vlSymsp->__Vcoverage[3884]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1) 
                      & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))) 
                     & (0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))))) {
        ++(vlSymsp->__Vcoverage[3885]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1))) {
        ++(vlSymsp->__Vcoverage[3741]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__bubble_q1)) 
                                   | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:178: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_05_bubble_makes_idex_invalid: PIPE_05: bubble_ex did not turn ID/EX into an invalid, inert slot\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 178, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & (0x80U == 
                                          (0x2080U 
                                           & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | (~ vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:206: Assertion failed in %Ntb_core.dut.control_sva_inst.A10b_jalr_bit0_clear: A10b: JALR target bit 0 not cleared\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 206, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (0U == (5U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__misaligned_ex))))) {
        ++(vlSymsp->__Vcoverage[5484]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                           >> 2U) | vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                                   | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:308: Assertion failed in %Ntb_core.dut.control_sva_inst.A15a_ecall_illegal_trap: A15a: ECALL/illegal did not raise exception_ex\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 308, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & (0U == (0xc0U 
                                                 & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:183: Assertion failed in %Ntb_core.dut.control_sva_inst.A07g_no_taken_for_non_control: A07g: jump_taken set for a non-control instruction\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 183, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__ifid_valid_q1)) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__stall_q1)))) 
                                   | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:143: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_01_invalid_ifid_no_idex_ctrl: PIPE_01: invalid IF/ID slot produced a valid or active ID/EX entry\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 143, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__bp_update_en)) 
                                   | ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                        & (IData)((0U 
                                                   != 
                                                   (0xc0U 
                                                    & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex))) 
                                      & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__target_misaligned_ex))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:357: Assertion failed in %Ntb_core.dut.control_sva_inst.BP_05_update_only_valid_control: BP_05: predictor trained on invalid / non-control / trapping slot\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 357, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__redirect_adv_q1)) 
                                   | (((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q))) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:187: Assertion failed in %Ntb_core.dut.u_pipeline_sva.SQ_01_redirect_squashes_younger: SQ_01: redirect did not squash IF/ID and ID/EX\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 187, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__redirect_adv_q1)) 
                                   | (((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q))) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:321: Assertion failed in %Ntb_core.dut.control_sva_inst.A18_redirect_flushes: A18: redirect did not flush IF/ID and ID/EX\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 321, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                        & (0U == (5U 
                                                  & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__misaligned_ex)))) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:309: Assertion failed in %Ntb_core.dut.control_sva_inst.A15b_no_spurious_exception: A15b: spurious exception_ex\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 309, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__collide_rel_q1)) 
                                   | ((((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__if_stage_inst__DOT__pc_q 
                                         == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__tgt_q1) 
                                        & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q))) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q))) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:122: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A09_redirect_beats_bubble_after_stall: A09: after pipe_stall cleared, redirect did not beat bubble_ex\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 122, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
               & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                  >> 6U)) & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))) 
             & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__exception_ex))))) {
        ++(vlSymsp->__Vcoverage[5486]);
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0U;
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
         & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q)))) {
        ++(vlSymsp->__Vcoverage[3626]);
        ++(vlSymsp->__Vcoverage[3627]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__wb_rd_we)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:165: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_04a_invalid_memwb_no_rf_write: PIPE_04a: invalid MEM/WB slot is writing the register file\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 165, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__pipe_stall)) 
                                   | (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__pipe_stall)) 
                                         & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:367: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_11_no_retire_in_stall: MEM_11: instruction retired during a global stall\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 367, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q)))) {
        ++(vlSymsp->__Vcoverage[5902]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q)))) {
        ++(vlSymsp->__Vcoverage[5903]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                           >> 0x14U) 
                                          & ((0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                             & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                                | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))))) 
                                   | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_id))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:73: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A04b_load_use_stalls_id: A04b: load-use hazard did not assert stall_id\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 73, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                           >> 0x14U) 
                                          & ((0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                             & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                                | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))))) 
                                   | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__bubble_ex))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:77: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A04c_load_use_inserts_bubble: A04c: load-use hazard did not assert bubble_ex\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 77, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                           >> 0x14U) 
                                          & ((0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                             & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                                | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))))) 
                                   | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_if))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:69: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A04a_load_use_causes_stall: A04a: load-use hazard did not assert stall_if\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 69, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                    & ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                        >> 0x14U) & 
                                       ((0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                        & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                           | (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2))))) 
                                   | (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__stall_if)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:81: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A04d_no_false_load_use_stall: A04d: stall_if asserted without load-use hazard\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 81, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
               & ((vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                   >> 0x14U) & ((0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q)) 
                                & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1) 
                                   | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2))))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        ++(vlSymsp->__Vcoverage[5218]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                & (0x200000U == (0x300000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
               & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
             & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1)) 
                | ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2) 
                   & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        ++(vlSymsp->__Vcoverage[3872]);
        ++(vlSymsp->__Vcoverage[3874]);
    }
    if ((1U & (~ ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
                  & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                         & (0x200000U == (0x300000U 
                                          & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
                        & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
                       & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
                      & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1) 
                          & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1)) 
                         | ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2) 
                            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))) 
                     & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))))) {
        ++(vlSymsp->__Vcoverage[3875]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__store_q1)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_store_data_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__rs2_fwd_q1))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:268: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_16_store_data_is_forwarded: FWD_16: store data entering EX/MEM is not the forwarded rs2\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 268, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
                                       & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1))) 
                                   | (1U >= (3U & (
                                                   (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                                                    [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1] 
                                                    > (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1))
                                                    ? 
                                                   (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                                                    [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1] 
                                                    - (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1))
                                                    : 
                                                   ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1) 
                                                    - 
                                                    vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                                                    [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1])))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:353: Assertion failed in %Ntb_core.dut.control_sva_inst.BP_03_step_le_1_on_hit: BP_03: BHT counter moved by more than 1 on a BTB hit\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 353, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
                                         & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1)) 
                                        & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1)) 
                                       & (3U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1)))) 
                                   | (3U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                                      [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1]))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:349: Assertion failed in %Ntb_core.dut.control_sva_inst.BP_02a_sat_high: BP_02a: 11 + taken did not saturate\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 349, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1) 
                                         & (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1)) 
                                        & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1))) 
                                       & (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1)))) 
                                   | (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                                      [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1]))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:350: Assertion failed in %Ntb_core.dut.control_sva_inst.BP_02b_sat_low: BP_02b: 00 + not-taken did not saturate\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 350, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                          & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                             >> 6U)) 
                                         & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex))) 
                                        & (0U != (3U 
                                                  & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex))) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exception_ex)))) 
                                   | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__target_misaligned_ex)) 
                                      & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_ex)) 
                                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__redirect_target_ex 
                                            == ((IData)(4U) 
                                                + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q)))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:318: Assertion failed in %Ntb_core.dut.control_sva_inst.A17_nt_branch_misaligned_no_trap: A17: non-taken branch with misaligned target trapped\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 318, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                       & (0x80U == 
                                          (0x2080U 
                                           & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex 
                                         == (0xfffffffeU 
                                             & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd 
                                                + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q)))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:201: Assertion failed in %Ntb_core.dut.control_sva_inst.A10a_jalr_target: A10a: JALR taken/target wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 201, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_b_q1)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:274: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_17b_wb_bypass_rs2: FWD_17b: WB-to-ID bypass failed for rs2\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 274, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__byp_a_q1)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__wb_data_q1))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:272: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_17a_wb_bypass_rs1: FWD_17a: WB-to-ID bypass failed for rs1\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 272, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q) 
                                        & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                           >> 7U)) 
                                       & (~ (IData)(
                                                    (0x80U 
                                                     == 
                                                     (0x2080U 
                                                      & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)))))) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_taken_ex) 
                                      & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__jump_target_ex 
                                         == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q 
                                             + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:195: Assertion failed in %Ntb_core.dut.control_sva_inst.A09_jal: A09: JAL taken/target wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 195, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__adv_q1)) 
                                   | (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                       == ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_valid_q1) 
                                           & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_q1)))) 
                                      & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_pc4_q 
                                            == ((IData)(4U) 
                                                + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__idex_pc_q1)))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:251: Assertion failed in %Ntb_core.dut.u_pipeline_sva.CONS_03_exmem_copies_idex: CONS_03: EX/MEM is not the squash-filtered copy of ID/EX\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 251, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit))) {
        if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[5755]);
        }
        if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[5754]);
        }
        if ((0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
            ++(vlSymsp->__Vcoverage[5756]);
        }
        if ((1U & (~ (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                      >> 0x12U)))) {
            ++(vlSymsp->__Vcoverage[5757]);
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux) {
        if ((0U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            ++(vlSymsp->__Vcoverage[2205]);
        }
        if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                              >> 0x11U)))) {
                ++(vlSymsp->__Vcoverage[2206]);
            }
            if ((1U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                              >> 0x11U)))) {
                ++(vlSymsp->__Vcoverage[2207]);
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit) 
            & (~ (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  >> 0x13U))))) {
        ++(vlSymsp->__Vcoverage[5938]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__mem_commit) 
                                       & (~ (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                             >> 0x13U)))) 
                                   | (0U == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wr_total)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:402: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_14b_no_write_for_load: MEM_14b: load wrote backing memory\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 402, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT____VdfgTmp_h1594213b__0) 
                                       & ((IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hd29b859c__0) 
                                          | (IData)(vlSelf->__Vsampled__TOP____VdfgTmp_hfd4fd1f5__0)))) 
                                   | (~ (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                         >> 0x14U)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:231: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_13_no_exmem_forward_from_load: FWD_13: EX/MEM match on a load (load-use stall missed)\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 231, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op) 
            & (0x20000U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5701]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op) 
            & (0x40000U == (0x60000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5702]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
                                | ((((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q)) 
                                     & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q))) 
                                    & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q))) 
                                   & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:204: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_06a_reset_clears_valid: PIPE_06a: a pipeline valid bit is set during reset\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 204, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op) 
                                       & (0x20000U 
                                          == (0x60000U 
                                              & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)))) 
                                   | (~ vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_alu_result_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:157: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_05a_half_aligned: MEM_05a: halfword access in MEM is misaligned\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 157, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__mem_op) 
                                       & (0x40000U 
                                          == (0x60000U 
                                              & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)))) 
                                   | (0U == (3U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_alu_result_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:162: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_05b_word_aligned: MEM_05b: word access in MEM is misaligned\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 162, "");
            }
        }
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0 = 0U;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1 = 0U;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2 = 0U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                   | (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:159: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_03b_invalid_exmem_ctrl_zero: PIPE_03b: EX/MEM is invalid but its control bundle is not zero\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 159, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                   | (~ (IData)((0x180000U 
                                                 == 
                                                 (0x180000U 
                                                  & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:205: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_09_not_load_and_store: MEM_09: instruction is both a load and a store\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 205, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux)) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                      & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                         >> 0x13U)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:137: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_03_dmem_write_only_for_store: MEM_03: data memory written without a valid store in MEM\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 137, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
            & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
               & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                  >> 0x14U))))) {
        ++(vlSymsp->__Vcoverage[5833]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
            & (0x100000U == (0x170000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5834]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
            & (0x110000U == (0x170000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5835]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
            & (0x120000U == (0x170000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5836]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
            & (0x130000U == (0x170000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5837]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall))) 
            & (0x140000U == (0x160000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5838]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__exmem_valid_q) 
               & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__pipe_stall)) 
                  & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                     >> 0x14U)))))) {
        ++(vlSymsp->__Vcoverage[5839]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                       & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__pipe_stall)) 
                                          & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                             >> 0x14U)))) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__mem_rdata 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__expected_load))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:293: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_08_load_matches_shadow: MEM_08: load data does not match the shadow memory model\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 293, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__dcache_stall)) 
                                   | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                      & (IData)((0U 
                                                 != 
                                                 (0x180000U 
                                                  & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:417: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_15a_dstall_only_for_memop: MEM_15a: dcache_stall on an invalid or non-memory slot\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 417, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__exc_adv_q1)) 
                                   | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:193: Assertion failed in %Ntb_core.dut.u_pipeline_sva.SQ_02_exception_squashes_faulting_instr: SQ_02: faulting instruction advanced into EX/MEM\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 193, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__ex_mis_adv_q1)) 
                                   | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:150: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_04b_misaligned_not_in_mem: MEM_04b: misaligned access reached the MEM stage\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 150, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__exc_adv_q1)) 
                                   | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                      & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:312: Assertion failed in %Ntb_core.dut.control_sva_inst.A16_exception_squashes_exmem: A16: exception instruction advanced into EX/MEM\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 312, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
            & (0x10000U == (0x70000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5705]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
            & (0U == (0x70000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5706]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
            & (0x30000U == (0x70000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5707]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
            & (0x20000U == (0x70000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5708]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
                                       & (0x10000U 
                                          == (0x70000U 
                                              & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q)))) 
                                   | (0U == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                                             >> 8U)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:180: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_07a_lbu_zero_ext: MEM_07a: LBU result is not zero-extended\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 180, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
                                       & (0U == (0x70000U 
                                                 & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q)))) 
                                   | ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                                       >> 8U) == (0xffffffU 
                                                  & (- (IData)(
                                                               (1U 
                                                                & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                                                                   >> 7U)))))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:186: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_07b_lb_sign_ext: MEM_07b: LB result is not sign-extended\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 186, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
                                       & (0x30000U 
                                          == (0x70000U 
                                              & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q)))) 
                                   | (0U == (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                                             >> 0x10U)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:192: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_07c_lhu_zero_ext: MEM_07c: LHU result is not zero-extended\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 192, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wb_ld) 
                                       & (0x20000U 
                                          == (0x70000U 
                                              & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q)))) 
                                   | ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                                       >> 0x10U) == 
                                      (0xffffU & (- (IData)(
                                                            (1U 
                                                             & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q 
                                                                >> 0xfU)))))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:198: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_07d_lh_sign_ext: MEM_07d: LH result is not sign-extended\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 198, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((1U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                   | ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                        & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                           >> 0x15U)) 
                                       & (0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                                      & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                         == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_addr_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:246: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_14b_exmem_src_is_live_b: FWD_14b: operand B forwarded from a squashed or non-writing EX/MEM slot\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 246, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((1U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                   | ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                        & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                           >> 0x15U)) 
                                       & (0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_rd_addr_q))) 
                                      & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_rd_addr_q) 
                                         == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_addr_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:240: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_14a_exmem_src_is_live_a: FWD_14a: operand A forwarded from a squashed or non-writing EX/MEM slot\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 240, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__stall_hold_q1)) 
                                   | (((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_valid_q) 
                                         == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_valid_q1)) 
                                        & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_pc_q 
                                           == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_pc_q1)) 
                                       & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ifid_instr_q 
                                          == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__ifid_instr_q1)) 
                                      & (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q) 
                                          & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                             >> 0x14U)) 
                                         & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_pc4_q 
                                            == ((IData)(4U) 
                                                + vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__hazard_sva_inst__DOT__idex_pc_q1)))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: hazard_sva.sv:116: Assertion failed in %Ntb_core.dut.hazard_sva_inst.A08_ifid_holds_load_advances: A08: load-use stall: IF/ID not held or load not advanced cleanly\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/hazard_sva.sv", 116, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_valid_q)) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_fwd_data 
                                      == ((0x80U & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)
                                           ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_pc4_q
                                           : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_alu_result_q)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:263: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_15_exmem_fwd_data_value: FWD_15: exmem_fwd_data is not pc+4 (jump) / ALU result (other)\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 263, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                   | (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:170: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_04b_invalid_memwb_ctrl_zero: PIPE_04b: MEM/WB is invalid but its control bundle is not zero\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 170, "");
            }
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
            & (0U == (0xc000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5693]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
            & (0x4000U == (0xc000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5694]);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_valid_q) 
            & (0x8000U == (0xc000U & vlSelf->tb_core__DOT__dut__DOT__memwb_ctrl_q))))) {
        ++(vlSymsp->__Vcoverage[5695]);
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__wb_rd_we) 
                                   == (((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                        & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                           >> 0x15U)) 
                                       & (~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__pipe_stall))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:125: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_02a_rf_we_expected: MEM_02a: register-file write enable is wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 125, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                       & (0x4000U == 
                                          (0xc000U 
                                           & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q)))) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_wb_data_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_mem_rdata_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:113: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_01b_wb_mem: MEM_01b: WB_MEM did not select the load data\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 113, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                       & (0U == (0xc000U 
                                                 & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q)))) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_wb_data_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_alu_result_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:108: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_01a_wb_alu: MEM_01a: WB_ALU did not select the ALU result\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 108, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                       & (0x8000U == 
                                          (0xc000U 
                                           & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q)))) 
                                   | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_wb_data_q 
                                      == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_pc4_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:118: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_01c_wb_pc4: MEM_01c: WB_PC4 did not select PC+4\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 118, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((2U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_b_sel)) 
                                   | ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                        & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                           >> 0x15U)) 
                                       & (0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                                      & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                         == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs2_addr_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:258: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_14d_memwb_src_is_live_b: FWD_14d: operand B forwarded from a squashed or non-writing MEM/WB slot\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 258, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                                | ((2U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__fwd_a_sel)) 
                                   | ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                        & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                           >> 0x15U)) 
                                       & (0U != (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_rd_addr_q))) 
                                      & ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                         == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_rs1_addr_q))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:252: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_14c_memwb_src_is_live_a: FWD_14c: operand A forwarded from a squashed or non-writing MEM/WB slot\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 252, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__out_of_reset) 
                                | (((0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q) 
                                    & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__exmem_ctrl_q)) 
                                   & (0U == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: pipeline_sva.sv:209: Assertion failed in %Ntb_core.dut.u_pipeline_sva.PIPE_06b_reset_clears_ctrl: PIPE_06b: a control bundle is non-zero during reset\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/pipeline_sva.sv", 209, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__adv_q1)) 
                                   | ((((IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q) 
                                        == (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_valid_q1)) 
                                       & ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_valid_q)) 
                                          | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_pc4_q 
                                             == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_pc4_q1))) 
                                      & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__memwb_ctrl_q 
                                         == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__exmem_ctrl_q1)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:361: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_10_memwb_is_fresh_copy: MEM_10: MEM/WB was not reloaded from EX/MEM, so an instruction may retire twice\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 361, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset)) 
                                | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__store_commit_q1)) 
                                   | ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                                       [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1] 
                                       == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                       [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1]) 
                                      & ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                                          [(0x3fffU 
                                            & ((IData)(1U) 
                                               + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))] 
                                          == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                          [(0x3fffU 
                                            & ((IData)(1U) 
                                               + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))]) 
                                         & ((vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                                             [(0x3fffU 
                                               & ((IData)(2U) 
                                                  + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))] 
                                             == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                             [(0x3fffU 
                                               & ((IData)(2U) 
                                                  + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))]) 
                                            & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes
                                               [(0x3fffU 
                                                 & ((IData)(3U) 
                                                    + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))] 
                                               == vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow
                                               [(0x3fffU 
                                                 & ((IData)(3U) 
                                                    + (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_memory_sva__DOT__wbase_q1)))])))))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: memory_sva.sv:412: Assertion failed in %Ntb_core.dut.u_memory_sva.MEM_14c_word_matches_shadow: MEM_14c: backing word differs from shadow after a store (clobbered lanes)\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/memory_sva.sv", 412, "");
            }
        }
    }
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0U;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0U;
    vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0U;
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
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1] 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1;
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1;
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1;
                                        if (__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t) {
                                            ++(vlSymsp->__Vcoverage[5638]);
                                            __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout 
                                                = ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h)
                                                    ? 
                                                   ((3U 
                                                     == (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))
                                                     ? 3U
                                                     : 
                                                    (3U 
                                                     & ((IData)(1U) 
                                                        + (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))))
                                                    : 2U);
                                        } else {
                                            ++(vlSymsp->__Vcoverage[5639]);
                                            __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout 
                                                = (3U 
                                                   & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h)
                                                       ? 
                                                      ((0U 
                                                        == (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))
                                                        ? 0U
                                                        : 
                                                       ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o) 
                                                        - (IData)(1U)))
                                                       : (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o)));
                                        }
                                        ++(vlSymsp->__Vcoverage[5640]);
                                    }(), (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout)))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: control_sva.sv:348: Assertion failed in %Ntb_core.dut.control_sva_inst.BP_01_bht_next_state: BP_01: BHT next-state wrong\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/control_sva.sv", 348, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1] 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1;
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1;
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1;
                                        if (__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t) {
                                            ++(vlSymsp->__Vcoverage[5638]);
                                            __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout 
                                                = ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h)
                                                    ? 
                                                   ((3U 
                                                     == (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))
                                                     ? 3U
                                                     : 
                                                    (3U 
                                                     & ((IData)(1U) 
                                                        + (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))))
                                                    : 2U);
                                        } else {
                                            ++(vlSymsp->__Vcoverage[5639]);
                                            __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout 
                                                = (3U 
                                                   & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h)
                                                       ? 
                                                      ((0U 
                                                        == (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))
                                                        ? 0U
                                                        : 
                                                       ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o) 
                                                        - (IData)(1U)))
                                                       : (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o)));
                                        }
                                        ++(vlSymsp->__Vcoverage[5640]);
                                    }(), (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout)))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__en_q1)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT____Vcellinp__control_sva_inst__bht
                            [vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__idx_q1] 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__hit_q1;
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__taken_q1;
                                        __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o 
                                            = vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__control_sva_inst__DOT__old_q1;
                                        if (__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__t) {
                                            ++(vlSymsp->__Vcoverage[5638]);
                                            __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout 
                                                = ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h)
                                                    ? 
                                                   ((3U 
                                                     == (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))
                                                     ? 3U
                                                     : 
                                                    (3U 
                                                     & ((IData)(1U) 
                                                        + (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))))
                                                    : 2U);
                                        } else {
                                            ++(vlSymsp->__Vcoverage[5639]);
                                            __Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout 
                                                = (3U 
                                                   & ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__h)
                                                       ? 
                                                      ((0U 
                                                        == (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o))
                                                        ? 0U
                                                        : 
                                                       ((IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o) 
                                                        - (IData)(1U)))
                                                       : (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__o)));
                                        }
                                        ++(vlSymsp->__Vcoverage[5640]);
                                    }(), (IData)(__Vfunc_tb_core__DOT__dut__DOT__control_sva_inst__DOT__bht_next__12__Vfuncout)))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("[%0t] %%Fatal: forwarding_sva.sv:299: Assertion failed in %Ntb_core.dut.u_forwarding_sva.FWD_18_alu_matches_model: FWD_18: ALU output differs from the independent RV32I ALU model\n",
                          64,VL_TIME_UNITED_Q(1000),
                          -9,vlSymsp->name());
                VL_STOP_MT("verification/assertions/forwarding_sva.sv", 299, "");
            }
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if ((1U & (~ ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__out_of_reset)) 
                      | ((~ (IData)(vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_valid_q)) 
                         | (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_alu_result 
                            == ([&]() {
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                            = ((0x1000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_imm_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs2_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                            = ((0x2000U 
                                                & vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q)
                                                ? vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_pc_q
                                                : vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__ex_stage_inst__DOT__rs1_fwd);
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op 
                                            = (0xfU 
                                               & (vlSelf->__Vsampled__TOP__tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U));
                                        __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh 
                                            = (0x1fU 
                                               & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        if ((8U & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((4U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3755]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout = 0U;
                                            } else if (
                                                       (2U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3754]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b;
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3753]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3752]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (1U 
                                                     & (((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> 0x1fU) 
                                                         != 
                                                         (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b 
                                                          >> 0x1fU))
                                                         ? 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> 0x1fU)
                                                         : 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         < __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((2U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                if (
                                                    (1U 
                                                     & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                    ++(vlSymsp->__Vcoverage[3751]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                          >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)) 
                                                         | ((__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                             >> 0x1fU)
                                                             ? 
                                                            (~ 
                                                             (0xffffffffU 
                                                              >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh)))
                                                             : 0U));
                                                } else {
                                                    ++(vlSymsp->__Vcoverage[3750]);
                                                    __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                        = 
                                                        (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                         >> (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                                }
                                            } else if (
                                                       (1U 
                                                        & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3749]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     << (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__sh));
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3748]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     ^ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            if ((1U 
                                                 & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                                ++(vlSymsp->__Vcoverage[3747]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     | __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            } else {
                                                ++(vlSymsp->__Vcoverage[3746]);
                                                __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                    = 
                                                    (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                     & __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__op))) {
                                            ++(vlSymsp->__Vcoverage[3745]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = ((IData)(1U) 
                                                   + 
                                                   (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                    + 
                                                    (~ __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b)));
                                        } else {
                                            ++(vlSymsp->__Vcoverage[3744]);
                                            __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout 
                                                = (__Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__a 
                                                   + __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__b);
                                        }
                                        ++(vlSymsp->__Vcoverage[3756]);
                                    }(), __Vfunc_tb_core__DOT__dut__DOT__u_forwarding_sva__DOT__alu_model__2__Vfuncout))))))) {
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_07_ex_bubble_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_01_dep_rs1_only_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_02_dep_rs2_only_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_03_dep_both_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_06_id_stall_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_15_pipeline_resumes_hits);
    }
}

VL_INLINE_OPT void Vtb_core___024root___nba_sequent__TOP__3(Vtb_core___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_core__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_core___024root___nba_sequent__TOP__3\n"); );
    // Init
    CData/*4:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    IData/*31:0*/ __Vilp;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 0;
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
    CData/*4:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0 = 0;
    CData/*5:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 = 0;
    CData/*1:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0 = 0;
    CData/*1:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 = 0;
    CData/*2:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0 = 0;
    CData/*4:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0 = 0;
    CData/*3:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 = 0;
    CData/*0:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 = 0;
    CData/*0:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 = 0;
    CData/*2:0*/ __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0;
    __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 = 0;
    IData/*31:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2 = 0;
    SData/*13:0*/ __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3;
    __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3 = 0;
    CData/*7:0*/ __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3;
    __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3 = 0;
    // Body
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_02_bne_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_01_beq_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_06_bgeu_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_05_bltu_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_04_bge_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_03_blt_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24d_differ_bgeu_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24c_differ_bltu_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24b_differ_bge_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24a_differ_blt_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19b_equal_bne_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19a_equal_beq_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19f_equal_bgeu_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19e_equal_bltu_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19d_equal_bge_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19c_equal_blt_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_neg)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_26_small_negative_offset_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__off_small_pos)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_25_small_positive_offset_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ugt_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_23_unsigned_a_gt_b_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__sgt_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_21_signed_a_gt_b_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__ult_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_22_unsigned_a_lt_b_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__slt_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_20_signed_a_lt_b_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__differ)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_24_signed_unsigned_differ_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_19_equal_operands_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue))) {
        if (VL_LTES_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)) {
            vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h526d1877__0 
                = ((IData)(1U) + ((4U >= (7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls))
                                   ? vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits
                                  [(1U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp)]
                                  [(7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls)]
                                   : 0U));
            if ((4U >= (7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls))) {
                __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h526d1877__0;
                vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 = 1U;
                __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 
                    = (7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_cls);
                __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0 
                    = (1U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_grp);
            }
        }
        if (VL_LTES_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)) {
            vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h488b1d98__0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits
                   [((2U >= (3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp))
                      ? (3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp)
                      : 0U)][(3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls)]);
            if ((2U >= (3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp))) {
                __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h488b1d98__0;
                vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 = 1U;
                __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 
                    = (3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_cls);
                __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0 
                    = (3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_grp);
            }
        }
        if (VL_LTES_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)) {
            vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h01173093__0 
                = ((IData)(1U) + ((6U >= (7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls))
                                   ? vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits
                                  [(3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp)]
                                  [(7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls)]
                                   : 0U));
            if ((6U >= (7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls))) {
                __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 
                    = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h01173093__0;
                vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 = 1U;
                __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 
                    = (7U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_cls);
                __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0 
                    = (3U & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_grp);
            }
        }
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_hc017a986__0 
            = ((IData)(1U) + ((9U >= (0xfU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat))
                               ? vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits
                              [(0xfU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)]
                               : 0U));
        if ((9U >= (0xfU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0 
                = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_hc017a986__0;
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0 
                = (0xfU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat);
        }
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h1acdac73__0 
            = ((IData)(1U) + ((0x27U >= (0x3fU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id))
                               ? vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits
                              [(0x3fU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id)]
                               : 0U));
        if ((0x27U >= (0x3fU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0 
                = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h1acdac73__0;
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0 
                = (0x3fU & vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_id);
        }
        if (vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits
                   [(0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 7U))]);
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0 
                = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 7U));
        }
        if (vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits
                   [(0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 0xfU))]);
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0 
                = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 0xfU));
        }
        if (vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0 
                = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits
                   [(0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                              >> 0x14U))]);
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0 
                = (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                            >> 0x14U));
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
               >> 0x1fU)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_backward_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (~ (vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_j 
                  >> 0x1fU))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_IMM_jal_forward_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2c_both_recovery_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2b_rs2_only_recovery_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__resumed) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1_q2)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2_q2))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X2a_rs1_only_recovery_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_05_if_stall_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_08_all_three_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1c_both_response_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1b_rs2_only_response_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep1) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__dep2))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_id)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__bubble_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_X1a_rs1_only_response_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__stall_q1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_13_stall_released_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_17_stall_with_redirect_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_10_bne_not_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bne) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_09_bne_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_08_beq_not_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_beq) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_07_beq_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_18_bgeu_not_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bgeu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_17_bgeu_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_16_bltu_not_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bltu) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_15_bltu_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_14_bge_not_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_bge) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_13_bge_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_12_blt_not_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__is_blt) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_11_blt_taken_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_11a_invalid_ifid_no_stall_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_32_not_taken_no_redirect_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_31_taken_redirects_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_34_taken_target_misaligned_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
            & (0U == (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_33_taken_target_aligned_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04b_no_load_in_ex_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex))) 
             & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_DIAG_not_taken_misaligned_target_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__jump_taken_ex)) 
              & (0U != (3U & vlSelf->tb_core__DOT__dut__DOT__jump_target_ex))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__redirect_ex)) 
            & (0x40U == vlSelf->tb_core__DOT__dut__DOT__redirect_target_ex)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_35_misaligned_target_to_trap_vector_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36_ifid_flushed_after_redirect_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0x13U == (0x7fU & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
            & ((IData)(((0x1000U == (0x7000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
                        & (0U != (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                  >> 0x19U)))) | ((IData)(
                                                          ((0x5000U 
                                                            == 
                                                            (0x7000U 
                                                             & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)) 
                                                           & (0U 
                                                              != 
                                                              (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                               >> 0x19U)))) 
                                                  & (0x20U 
                                                     != 
                                                     (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                      >> 0x19U))))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_DIAG_shift_nonstd_funct7_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
            & (0x13U == vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_nop_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
            & (0U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs2_is_x0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
            & (0U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_is_x0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x14U)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs2_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 0xfU)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                 >> 0x14U)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 0xfU)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rs1_eq_rs2_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__has_rd)) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs1)) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__reads_rs2)) 
              & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                           >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                                >> 0xfU)))) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0x14U)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_rd_eq_rs1_eq_rs2_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_JALR_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_LOAD_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_I_ALU_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & ((0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                          >> 7U)) == (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                                               >> 0xfU)))) 
            & (0U != (0x1fU & (vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q 
                               >> 7U)))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_eq_rs1_R_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_J_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (6U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_U_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_JALR_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (2U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_LOAD_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (1U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_I_ALU_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (0U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_X_rd_x0_R_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
             & (7U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
            & (0x80U == (0xf80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jal_call_ra_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__issue) 
              & (3U == vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat)) 
             & (0x8000U == (0xf8f80U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__imm_i)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_INS_REG_jalr_ret_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05b_exmem_priority_b_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06c_rs1_unused_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_05a_exmem_priority_a_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06b_rs2_unused_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08d_a_memwb_b_exmem_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08c_a_exmem_b_memwb_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08b_both_from_memwb_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
             & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_08a_both_from_exmem_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
                & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_a))) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__dep_b))) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06_no_dependency_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
                & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1))) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_04a_load_in_ex_independent_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16b_false_positive_rs1_field_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((((IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read)) 
                & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
               & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__real_hz))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_16a_false_positive_rs2_field_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__hazard_unit_inst__idex_mem_read) 
               & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
             & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1) 
                 & (0U == (0xf8000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))) 
                | ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2) 
                   & (0U == (0x1f00000U & vlSelf->tb_core__DOT__dut__DOT__ifid_instr_q))))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_09_load_dest_x0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & VL_GTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_30_backward_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & VL_LTS_III(32, 0U, vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_29_forward_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0xfffff000U == vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_28_min_negative_offset_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_branch_coverage__branch_valid) 
            & (0xffeU == vlSelf->tb_core__DOT__dut__DOT__idex_imm_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_27_max_positive_offset_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1))) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_a) 
               | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_a))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06f_spurious_match_rs1_unused_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
            & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__exmem_hit_b) 
               | (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__memwb_hit_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06e_spurious_match_rs2_unused_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q)) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_10a_invalid_idex_no_stall_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__br_redirect_q1) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_branch_coverage__DOT__FC_BR_36b_idex_flushed_after_redirect_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_04_memwb_to_b_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_02_exmem_to_b_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
            & (2U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_03_memwb_to_a_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1)) 
            & (1U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_01_exmem_to_a_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07b_x0_rs2_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2) 
              & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs2_addr_q))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer)) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07d_x0_rs2_with_x0_producer_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
               & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1))) 
              & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs2))) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_b_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_06d_no_operands_used_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
             & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q))) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07a_x0_rs1_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__uses_rs1) 
              & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rs1_addr_q))) 
             & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__x0_producer)) 
            & (0U == (IData)(vlSelf->tb_core__DOT__dut__DOT__fwd_a_sel))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_functional_coverage__DOT__FC_FWD_07c_x0_rs1_with_x0_producer_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
            & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
               >> 0xdU)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AUIPC_pc_operand_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h123a83db__0 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits
               [((0xbU >= (0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                   >> 8U))) ? (0xfU 
                                               & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                                  >> 8U))
                  : 0U)][(1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                                >> 0xcU))]);
        if ((0xbU >= (0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                              >> 8U)))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 
                = vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT____Vlvbound_h123a83db__0;
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 = 1U;
            __Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 
                = (1U & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                         >> 0xcU));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0 
                = (0xfU & (vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q 
                           >> 8U));
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_equal_operands_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_equal_operands_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_equal_operands_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_equal_operands_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__eq_ab)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_equal_operands_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (IData)((vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__add33 
                       >> 0x20U))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_carry_out_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_all_ones_result_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_zero_result_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_all_ones_result_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x300U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_OR_zero_result_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0xffffffffU == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_all_ones_result_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x200U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_AND_zero_result_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_result1_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (1U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_result1_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__ex_alu_result)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_zero_result_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt31_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_shamt0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt31_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_shamt0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))) 
            & (0x1fU != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt_other_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0x1fU == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt31_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x500U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (0U == (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLL_shamt0_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x400U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & ((0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a) 
               != (0U == vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_XOR_one_operand_zero_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                   >> 0x1fU))) & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_positive_shifted_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x700U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU)) & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRA_negative_shifted_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x600U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU)) & (0U != (0x1fU & vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SRL_msb_set_shifted_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x900U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                              >> 0x1fU))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLTU_sign_differs_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x800U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                              >> 0x1fU))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SLT_sign_differs_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
             & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
            & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
               < vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_borrow_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & ((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
              & (0x100U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
             & ((vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                 >> 0x1fU) != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                               >> 0x1fU))) & ((vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                                               >> 0x1fU) 
                                              != (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                                                  >> 0x1fU))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_SUB_ovf_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
               & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
              & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                 >> 0x1fU)) & (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                               >> 0x1fU)) & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
                                                >> 0x1fU))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_neg_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__out_of_reset) 
         & (((((IData)(vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_used) 
               & (0U == (0xf00U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
              & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_a 
                    >> 0x1fU))) & (~ (vlSelf->tb_core__DOT__dut__DOT__ex_stage_inst__DOT__op_b 
                                      >> 0x1fU))) & 
            (vlSelf->tb_core__DOT__dut__DOT__ex_alu_result 
             >> 0x1fU)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__FC_ALU_ADD_ovf_pos_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__bubble_q1) 
             & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q))) 
            & (0U == vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_14_bubble_inserted_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__wb_rd_we) 
         & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q)))) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0 
            = vlSelf->tb_core__DOT__dut__DOT__memwb_wb_data_q;
        if ((0x1eU >= (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                                - (IData)(1U))))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT____Vlvbound_h41f78afe__0;
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0 
                = (0x1fU & ((IData)(vlSelf->tb_core__DOT__dut__DOT__memwb_rd_addr_q) 
                            - (IData)(1U)));
        }
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__out_of_reset) 
         & ((((((IData)(vlSelf->tb_core__DOT__dut__DOT__idex_valid_q) 
                & (0x200000U == (0x300000U & vlSelf->tb_core__DOT__dut__DOT__idex_ctrl_q))) 
               & (0U != (IData)(vlSelf->tb_core__DOT__dut__DOT__idex_rd_addr_q))) 
              & (IData)(vlSelf->tb_core__DOT__dut__DOT__ifid_valid_q)) 
             & (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses1) 
                 & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match1)) 
                | ((IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__uses2) 
                   & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__match2)))) 
            & (~ (IData)(vlSelf->tb_core__DOT__dut__DOT__stall_if))))) {
        vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits 
            = ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__u_hazard_coverage__DOT__FC_HZD_12_alu_dependency_no_stall_hits);
    }
    if (((IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__out_of_reset) 
         & (IData)(vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__st_commit))) {
        __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0 
            = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
        vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0 = 1U;
        __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0 
            = (0x3fffU & vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q);
        if ((0U != (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                          >> 0x11U)))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1 
                = (0x3fffU & ((IData)(1U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
        }
        if ((0x40000U & vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q)) {
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 0x10U));
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2 
                = (0x3fffU & ((IData)(2U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
            __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3 
                = (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   >> 0x18U);
            __Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3 
                = (0x3fffU & ((IData)(3U) + vlSelf->tb_core__DOT__dut__DOT__exmem_alu_result_q));
        }
    }
    if (vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_we_mux) {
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
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0 
                = (0x3fffU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr);
        } else if ((1U == (3U & (vlSelf->tb_core__DOT__dut__DOT__exmem_ctrl_q 
                                 >> 0x11U)))) {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1 
                = (0x3fffU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2 
                = (0x3fffU & ((IData)(1U) + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr));
        } else {
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0xffU & vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q);
            vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 = 1U;
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3 
                = (0x3fffU & vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr);
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 8U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4 
                = (0x3fffU & ((IData)(1U) + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0xffU & (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                            >> 0x10U));
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5 
                = (0x3fffU & ((IData)(2U) + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr));
            __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (vlSelf->tb_core__DOT__dut__DOT__exmem_store_data_q 
                   >> 0x18U);
            __Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6 
                = (0x3fffU & ((IData)(3U) + vlSymsp->TOP__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dtlb_inst.paddr));
        }
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0][__Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__u_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0][__Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__sh_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0][__Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__imm_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__cat_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__insn_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rd_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs1_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__rs2_hits__v0;
    }
    vlSelf->tb_core__DOT__dut__DOT__u_pipeline_sva__DOT__seen_edge_q = 1U;
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0][__Vdlyvdim1__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_instruction_coverage__DOT__alu_hits__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0) {
        vlSelf->tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs[__Vdlyvdim0__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__id_stage_inst__DOT__regfile_inst__DOT__regs__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v1;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2) {
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v2;
        vlSelf->tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow[__Vdlyvdim0__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__u_memory_sva__DOT__shadow__v3;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v0;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v1;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v2;
    }
    if (vlSelf->__Vdlyvset__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3) {
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v3;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v4;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v5;
        vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem[__Vdlyvdim0__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6] 
            = __Vdlyvval__tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem__v6;
    }
    __Vilp = 0U;
    while ((__Vilp <= 0x8ffU)) {
        vlSelf->tb_core__DOT__dut__DOT____Vcellinp__u_memory_sva__dmem_bytes[__Vilp] 
            = vlSelf->tb_core__DOT__dut__DOT__mem_stage_inst__DOT__dmem_inst__DOT__mem
            [__Vilp];
        __Vilp = ((IData)(1U) + __Vilp);
    }
}
