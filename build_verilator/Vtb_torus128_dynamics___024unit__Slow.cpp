// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics__Syms.h"
#include "Vtb_torus128_dynamics___024unit.h"

void Vtb_torus128_dynamics___024unit___ctor_var_reset(Vtb_torus128_dynamics___024unit* vlSelf);

Vtb_torus128_dynamics___024unit::Vtb_torus128_dynamics___024unit(Vtb_torus128_dynamics__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_torus128_dynamics___024unit___ctor_var_reset(this);
}

void Vtb_torus128_dynamics___024unit::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vtb_torus128_dynamics___024unit::~Vtb_torus128_dynamics___024unit() {
}
