// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics___024root.h"

VL_INLINE_OPT void Vtb_torus128_dynamics___024root___nba_sequent__TOP__9(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___nba_sequent__TOP__9\n"); );
    // Body
    if (vlSelf->tb_torus128_dynamics__DOT__rst_n) {
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                     >> 1U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                        >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[5U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[4U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                            >> 1U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                               >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                         >> 1U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                            >> 2U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__2__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[5U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[4U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                    & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                       << 1U))) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                                                    >> 1U) 
                                                   & (0U 
                                                      != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[3U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[2U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                               >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xfffffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_valid) 
                                        & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__consume_w) 
                            >> 1U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__1__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[3U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_in_flit[2U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                    >> 5U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                        >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xdU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xcU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                           >> 5U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                               >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x7fffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                        >> 5U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                            >> 6U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__6__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xdU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xcU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                    >> 4U) & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                        >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xbU])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xaU])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                           >> 4U) & 
                                          ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                           << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                               >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0xffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                        >> 4U) & ((4U 
                                                   != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy) 
                                                  << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                            >> 5U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__5__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xbU])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[0xaU])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                     >> 3U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                        >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[9U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[8U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                            >> 3U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                               >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x1ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                         >> 3U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                            >> 4U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__4__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[9U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[8U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
        if ((2U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                     >> 2U) & ((4U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                               << 1U))) 
                    | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                        >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[7U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[6U])));
            vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 = 1U;
            vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v0 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
            vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                    ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
        } else if ((1U != ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                            >> 2U) 
                                           & ((4U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                              << 1U))) 
                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                               >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
            if ((3U == ((0x3ffffffeU & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_valid) 
                                         >> 2U) & (
                                                   (4U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy) 
                                                   << 1U))) 
                        | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__consume_w) 
                            >> 3U) & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__3__KET____DOT__u_inq__occupancy))))) {
                vlSelf->__Vdlyvval__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[7U])) 
                        << 0x20U) | (QData)((IData)(
                                                    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_in_flit[6U])));
                vlSelf->__Vdlyvset__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 = 1U;
                vlSelf->__Vdlyvdim0__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__mem__v1 
                    = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr;
                vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr 
                    = ((3U == (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))
                        ? 0U : (3U & ((IData)(1U) + (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr))));
            }
        }
    } else {
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__2__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__G_INQ__BRA__1__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__6__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__5__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__4__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
        vlSelf->__Vdly__tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__G_INQ__BRA__3__KET____DOT__u_inq__DOT__u_fifo__DOT__wptr = 0U;
    }
}
