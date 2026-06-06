// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics.h"
#include "Vtb_torus128_dynamics___024root.h"
#include "Vtb_torus128_dynamics___024unit.h"

// FUNCTIONS
Vtb_torus128_dynamics__Syms::~Vtb_torus128_dynamics__Syms()
{
}

Vtb_torus128_dynamics__Syms::Vtb_torus128_dynamics__Syms(VerilatedContext* contextp, const char* namep, Vtb_torus128_dynamics* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_torus128_dynamics.configure(this, name(), "tb_torus128_dynamics", "tb_torus128_dynamics", -9, VerilatedScope::SCOPE_OTHER);
}
