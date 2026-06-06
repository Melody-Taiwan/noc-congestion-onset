// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_torus128_dynamics__pch.h"

//============================================================
// Constructors

Vtb_torus128_dynamics::Vtb_torus128_dynamics(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_torus128_dynamics__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_torus128_dynamics::Vtb_torus128_dynamics(const char* _vcname__)
    : Vtb_torus128_dynamics(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_torus128_dynamics::~Vtb_torus128_dynamics() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_torus128_dynamics___024root___eval_debug_assertions(Vtb_torus128_dynamics___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_torus128_dynamics___024root___eval_static(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___eval_initial(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___eval_settle(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___eval(Vtb_torus128_dynamics___024root* vlSelf);

void Vtb_torus128_dynamics::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_torus128_dynamics::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_torus128_dynamics___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_torus128_dynamics___024root___eval_static(&(vlSymsp->TOP));
        Vtb_torus128_dynamics___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_torus128_dynamics___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_torus128_dynamics___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_torus128_dynamics::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_torus128_dynamics::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_torus128_dynamics::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_torus128_dynamics___024root___eval_final(Vtb_torus128_dynamics___024root* vlSelf);

VL_ATTR_COLD void Vtb_torus128_dynamics::final() {
    Vtb_torus128_dynamics___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_torus128_dynamics::hierName() const { return vlSymsp->name(); }
const char* Vtb_torus128_dynamics::modelName() const { return "Vtb_torus128_dynamics"; }
unsigned Vtb_torus128_dynamics::threads() const { return 1; }
void Vtb_torus128_dynamics::prepareClone() const { contextp()->prepareClone(); }
void Vtb_torus128_dynamics::atClone() const {
    contextp()->threadPoolpOnClone();
}

//============================================================
// Trace configuration

VL_ATTR_COLD void Vtb_torus128_dynamics::trace(VerilatedVcdC* tfp, int levels, int options) {
    vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_torus128_dynamics::trace()' called on model that was Verilated without --trace option");
}
