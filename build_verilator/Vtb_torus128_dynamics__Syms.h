// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_TORUS128_DYNAMICS__SYMS_H_
#define VERILATED_VTB_TORUS128_DYNAMICS__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_torus128_dynamics.h"

// INCLUDE MODULE CLASSES
#include "Vtb_torus128_dynamics___024root.h"
#include "Vtb_torus128_dynamics___024unit.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_torus128_dynamics__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_torus128_dynamics* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_torus128_dynamics___024root TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_torus128_dynamics;

    // CONSTRUCTORS
    Vtb_torus128_dynamics__Syms(VerilatedContext* contextp, const char* namep, Vtb_torus128_dynamics* modelp);
    ~Vtb_torus128_dynamics__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
