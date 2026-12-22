// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_core.h for the primary calling header

#ifndef VERILATED_VTB_CORE_TLB_H_
#define VERILATED_VTB_CORE_TLB_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vtb_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_core_tlb final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst_n,0,0);
        VL_IN8(lookup_valid,0,0);
        VL_OUT8(tlb_hit,0,0);
        VL_IN8(refill_en,0,0);
        CData/*1:0*/ __PVT__state_q;
        CData/*1:0*/ __PVT__walk_cnt_q;
        CData/*0:0*/ __PVT__just_refilled_q;
        CData/*0:0*/ __PVT__hit_found;
        CData/*2:0*/ __PVT__hit_idx;
        CData/*0:0*/ __PVT__tlb_fault;
        CData/*2:0*/ __PVT__victim_idx;
        CData/*2:0*/ __PVT__refill_idx;
        CData/*0:0*/ __PVT__pte_ok;
        CData/*0:0*/ __PVT__lru_en;
        CData/*2:0*/ __PVT__lru_idx;
        CData/*2:0*/ __PVT__lru_old_age;
        CData/*1:0*/ __Vtogcov__state_q;
        CData/*1:0*/ __Vtogcov__walk_cnt_q;
        CData/*0:0*/ __Vtogcov__just_refilled_q;
        CData/*0:0*/ __Vtogcov__hit_found;
        CData/*2:0*/ __Vtogcov__hit_idx;
        CData/*0:0*/ __Vtogcov__tlb_fault;
        CData/*2:0*/ __Vtogcov__victim_idx;
        CData/*2:0*/ __Vtogcov__refill_idx;
        CData/*0:0*/ __Vtogcov__pte_ok;
        CData/*0:0*/ __Vtogcov__lru_en;
        CData/*2:0*/ __Vtogcov__lru_idx;
        CData/*2:0*/ __Vtogcov__lru_old_age;
        CData/*2:0*/ __Vdlyvdim0__vpn_q__v0;
        CData/*0:0*/ __Vdlyvset__vpn_q__v0;
        CData/*2:0*/ __Vdlyvdim0__valid_q__v0;
        CData/*0:0*/ __Vdlyvset__valid_q__v0;
        CData/*0:0*/ __Vdlyvset__valid_q__v1;
        VL_IN(vaddr,31,0);
        VL_OUT(paddr,31,0);
        VL_IN(refill_vpn,19,0);
        VL_IN(refill_ppn,19,0);
        IData/*19:0*/ __PVT__miss_vpn_q;
        IData/*31:0*/ __PVT__hit_count_q;
        IData/*31:0*/ miss_count_q;
        IData/*31:0*/ evict_count_q;
        IData/*19:0*/ __PVT__hit_ppn;
        IData/*31:0*/ __PVT__pte_word;
        IData/*19:0*/ __Vtogcov__miss_vpn_q;
        IData/*31:0*/ __Vtogcov__hit_count_q;
        IData/*31:0*/ __Vtogcov__miss_count_q;
        IData/*31:0*/ __Vtogcov__evict_count_q;
        IData/*19:0*/ __Vtogcov__hit_ppn;
        IData/*31:0*/ __Vtogcov__pte_word;
        IData/*31:0*/ __PVT__unnamedblk1__DOT__p;
        IData/*31:0*/ __PVT__unnamedblk6__DOT__i;
        IData/*31:0*/ __PVT__unnamedblk5__DOT__i;
        IData/*31:0*/ __PVT__unnamedblk7__DOT__n_match;
        IData/*31:0*/ __PVT__unnamedblk7__DOT__unnamedblk8__DOT__i;
        IData/*19:0*/ __Vdlyvval__vpn_q__v0;
        VlUnpacked<CData/*0:0*/, 8> __PVT__valid_q;
        VlUnpacked<IData/*19:0*/, 8> __PVT__vpn_q;
        VlUnpacked<IData/*19:0*/, 8> __PVT__ppn_q;
        VlUnpacked<CData/*2:0*/, 8> __PVT__perm_q;
        VlUnpacked<CData/*2:0*/, 8> __PVT__lru_age_q;
        VlUnpacked<IData/*31:0*/, 64> __PVT__pt_mem;
        VlUnpacked<CData/*0:0*/, 8> __Vtogcov__valid_q;
        VlUnpacked<IData/*19:0*/, 8> __Vtogcov__vpn_q;
    };
    struct {
        VlUnpacked<IData/*19:0*/, 8> __Vtogcov__ppn_q;
        VlUnpacked<CData/*2:0*/, 8> __Vtogcov__perm_q;
        VlUnpacked<CData/*2:0*/, 8> __Vtogcov__lru_age_q;
    };

    // INTERNAL VARIABLES
    Vtb_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_core_tlb(Vtb_core__Syms* symsp, const char* v__name);
    ~Vtb_core_tlb();
    VL_UNCOPYABLE(Vtb_core_tlb);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
