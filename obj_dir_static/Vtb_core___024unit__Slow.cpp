// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_core.h for the primary calling header

#include "Vtb_core__pch.h"
#include "Vtb_core__Syms.h"
#include "Vtb_core___024unit.h"
VlAssocArray<IData/*31:0*/, std::string> Vtb_core___024unit::__Venumtab_enum_name1;

void Vtb_core___024unit___ctor_var_reset(Vtb_core___024unit* vlSelf);

Vtb_core___024unit::Vtb_core___024unit(Vtb_core__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_core___024unit___ctor_var_reset(this);
}

void Vtb_core___024unit___configure_coverage(Vtb_core___024unit* vlSelf, bool first);

void Vtb_core___024unit::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
    Vtb_core___024unit___configure_coverage(this, first);
}

Vtb_core___024unit::~Vtb_core___024unit() {
}

// Coverage
void Vtb_core___024unit::__vlCoverInsert(uint32_t* countp, bool enable, const char* filenamep, int lineno, int column,
    const char* hierp, const char* pagep, const char* commentp, const char* linescovp) {
    uint32_t* count32p = countp;
    static uint32_t fake_zero_count = 0;
    if (!enable) count32p = &fake_zero_count;
    *count32p = 0;
    VL_COVER_INSERT(vlSymsp->_vm_contextp__->coveragep(), count32p,  "filename",filenamep,  "lineno",lineno,  "column",column,
        "hier",std::string{name()} + hierp,  "page",pagep,  "comment",commentp,  (linescovp[0] ? "linescov" : ""), linescovp);
}
