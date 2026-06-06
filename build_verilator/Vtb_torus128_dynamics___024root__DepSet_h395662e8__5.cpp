// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics___024root.h"

VL_INLINE_OPT void Vtb_torus128_dynamics___024root___nba_sequent__TOP__5(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___nba_sequent__TOP__5\n"); );
    // Body
    if (vlSelf->tb_torus128_dynamics__DOT__rst_n) {
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                            >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 2U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                   >> 1U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                           & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                              << 1U))) | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                                 >> 1U) 
                                                & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                  & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                     << 1U))) | (1U 
                                                 & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                                     >> 1U) 
                                                    & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                               >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                     << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                        >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy);
        } else if ((1U == (((IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                                      >> 6U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__full)))) 
                            << 1U) | (IData)((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                               >> 6U) 
                                              & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                            >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 5U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                                   >> 4U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                            >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 4U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                                   >> 3U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                            >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                      << 1U))) | (1U 
                                                  & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                                      >> 3U) 
                                                     & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                                   >> 2U) & ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__full)) 
                                             << 1U))) 
                           | (1U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
    } else {
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy = 0U;
    }
}
