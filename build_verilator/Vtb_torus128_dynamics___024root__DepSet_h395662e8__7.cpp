// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics___024root.h"

VL_INLINE_OPT void Vtb_torus128_dynamics___024root___nba_sequent__TOP__7(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___nba_sequent__TOP__7\n"); );
    // Body
    if (vlSelf->tb_torus128_dynamics__DOT__rst_n) {
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
    } else {
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
    }
}
