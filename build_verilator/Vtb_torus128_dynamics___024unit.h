// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_torus128_dynamics.h for the primary calling header

#ifndef VERILATED_VTB_TORUS128_DYNAMICS___024UNIT_H_
#define VERILATED_VTB_TORUS128_DYNAMICS___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_torus128_dynamics__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_torus128_dynamics___024unit final : public VerilatedModule {
  public:

    // INTERNAL VARIABLES
    Vtb_torus128_dynamics__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_torus128_dynamics___024unit(Vtb_torus128_dynamics__Syms* symsp, const char* v__name);
    ~Vtb_torus128_dynamics___024unit();
    VL_UNCOPYABLE(Vtb_torus128_dynamics___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
