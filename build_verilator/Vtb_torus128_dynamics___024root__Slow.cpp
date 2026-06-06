// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics__Syms.h"
#include "Vtb_torus128_dynamics___024root.h"

void Vtb_torus128_dynamics___024root___ctor_var_reset(Vtb_torus128_dynamics___024root* vlSelf);

Vtb_torus128_dynamics___024root::Vtb_torus128_dynamics___024root(Vtb_torus128_dynamics__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_torus128_dynamics___024root___ctor_var_reset(this);
}

void Vtb_torus128_dynamics___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_torus128_dynamics___024root::~Vtb_torus128_dynamics___024root() {
}
