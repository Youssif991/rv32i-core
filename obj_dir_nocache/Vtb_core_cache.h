// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_core.h for the primary calling header

#ifndef VERILATED_VTB_CORE_CACHE_H_
#define VERILATED_VTB_CORE_CACHE_H_  // guard

#include "verilated.h"
#include "verilated_cov.h"
#include "verilated_timing.h"


class Vtb_core__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_core_cache final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst_n,0,0);
    VL_IN8(req_valid,0,0);
    VL_IN8(req_we,0,0);
    VL_IN8(req_size,1,0);
    VL_OUT8(resp_ready,0,0);
    VL_OUT8(mem_req_valid,0,0);
    VL_OUT8(mem_req_we,0,0);
    VL_IN8(mem_resp_ready,0,0);
    CData/*0:0*/ __PVT__state_q;
    CData/*3:0*/ __PVT__miss_index_q;
    CData/*1:0*/ __PVT__refill_beat_q;
    CData/*0:0*/ __PVT__just_refilled_q;
    CData/*0:0*/ __PVT__cache_hit;
    CData/*1:0*/ __Vtogcov__req_size;
    CData/*0:0*/ __Vtogcov__state_q;
    CData/*3:0*/ __Vtogcov__miss_index_q;
    CData/*1:0*/ __Vtogcov__refill_beat_q;
    CData/*0:0*/ __Vtogcov__just_refilled_q;
    CData/*0:0*/ __Vtogcov__cache_hit;
    VL_IN(req_addr,31,0);
    VL_IN(req_wdata,31,0);
    VL_OUT(resp_rdata,31,0);
    VL_OUT(mem_req_addr,31,0);
    VL_OUT(mem_req_wdata,31,0);
    VL_IN(mem_resp_rdata,31,0);
    IData/*23:0*/ __PVT__miss_tag_q;
    IData/*31:0*/ hit_count_q;
    IData/*31:0*/ miss_count_q;
    IData/*31:0*/ __PVT__cached_word;
    IData/*31:0*/ __PVT__hit_rdata;
    IData/*31:0*/ __PVT__merged_wdata;
    IData/*23:0*/ __Vtogcov__miss_tag_q;
    IData/*31:0*/ __Vtogcov__hit_count_q;
    IData/*31:0*/ __Vtogcov__miss_count_q;
    IData/*31:0*/ __Vtogcov__cached_word;
    IData/*31:0*/ __Vtogcov__hit_rdata;
    IData/*31:0*/ __Vtogcov__merged_wdata;
    IData/*31:0*/ __PVT__unnamedblk1__DOT__s;
    IData/*31:0*/ __PVT__unnamedblk1__DOT__unnamedblk2__DOT__w;
    VlUnpacked<CData/*0:0*/, 16> __PVT__valid_q;
    VlUnpacked<IData/*23:0*/, 16> __PVT__tag_q;
    VlUnpacked<VlUnpacked<IData/*31:0*/, 4>, 16> __PVT__data_q;
    VlUnpacked<CData/*0:0*/, 16> __Vtogcov__valid_q;

    // INTERNAL VARIABLES
    Vtb_core__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_core_cache(Vtb_core__Syms* symsp, const char* v__name);
    ~Vtb_core_cache();
    VL_UNCOPYABLE(Vtb_core_cache);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
    void __vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
        const char* hierp, const char* pagep, const char* commentp, const char* linescovp);
};


#endif  // guard
