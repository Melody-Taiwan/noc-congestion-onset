// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics___024root.h"

VL_INLINE_OPT void Vtb_torus128_dynamics___024root___nba_sequent__TOP__11(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___nba_sequent__TOP__11\n"); );
    // Body
    if (vlSelf->tb_torus128_dynamics__DOT__rst_n) {
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((1U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            } else if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_in_valid) 
                                 & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__consume_w) 
                                          & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr))));
            }
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_in_valid) 
                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                           << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__consume_w) 
                                            & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy);
        } else if ((1U == ((2U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_in_valid) 
                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__full))) 
                                  << 1U)) | (1U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__consume_w) 
                                                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__empty))))))) {
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                = (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy 
                   - (IData)(1U));
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                      & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                     << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                               & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_flit[0U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                             & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                            << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                      & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_valid) 
                          & (4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                         << 1U) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__consume_w) 
                                   & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_flit[1U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_in_flit[0U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
    } else {
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__rptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__G_INQ__BRA__0__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
    }
}
