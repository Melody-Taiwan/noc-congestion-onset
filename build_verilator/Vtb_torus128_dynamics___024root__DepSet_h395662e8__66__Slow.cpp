// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics___024root.h"

extern const VlWide<14>/*447:0*/ Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0;

VL_ATTR_COLD void Vtb_torus128_dynamics___024root___stl_sequent__TOP__66(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___stl_sequent__TOP__66\n"); );
    // Init
    IData/*31:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0;
    IData/*31:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i = 0;
    CData/*6:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req = 0;
    IData/*20:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat = 0;
    CData/*6:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip = 0;
    IData/*31:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i = 0;
    CData/*6:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req = 0;
    IData/*20:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat = 0;
    CData/*6:0*/ tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip = 0;
    // Body
    if ((0xffffffffU != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid 
            = (2U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[2U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[3U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
                  & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid 
            = (4U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[4U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[5U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
                  & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid 
            = (8U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[6U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[7U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
                  & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid 
            = (0x10U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[8U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[9U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
                  & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid 
            = (0x20U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[0xaU] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[0xbU] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w))) 
                  & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i)))) {
                vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid 
            = (0x40U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__sat_add_score__975__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[0xcU] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[0xdU] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xfdffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip) 
              << 0x19U));
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[1U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[1U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[2U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[2U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[3U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[3U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[4U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[4U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[5U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[5U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[6U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[6U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[7U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[7U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[8U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[8U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[9U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[9U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xaU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xaU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xbU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xbU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xcU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xcU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xdU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xdU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i = 0ULL;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod = 0ULL;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_flat_w[0U];
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_flat_w[1U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_flat_w[2U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_flat_w[3U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_flat_w[4U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_flat_w[5U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_flat_w[6U]);
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ 
        = tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__occ_sum_i;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode 
        = ((6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ)
            ? 1U : 0U);
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[0U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[0U] = 0U;
    if ((1U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[0U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req 
            = (1U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx = 1U;
                    if ((1U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[0U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1ffff8U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat) 
               | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x7eU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[0U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                                            [0U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x7eU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[1U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[1U] = 0U;
    if ((2U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[2U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req 
            = (2U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx = 1U;
                    if ((1U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[1U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1fffc7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 3U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x7dU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 1U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[1U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                                            [1U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x7dU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 1U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[2U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[2U] = 0U;
    if ((4U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[5U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[4U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req 
            = (4U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx = 1U;
                    if ((1U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[2U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1ffe3fU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 6U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x7bU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 2U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[2U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                                            [2U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x7bU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 2U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[3U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[3U] = 0U;
    if ((8U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[7U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[6U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req 
            = (8U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx = 1U;
                    if ((1U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[3U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1ff1ffU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 9U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x77U & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 3U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[3U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                                            [3U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x77U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 3U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[4U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[4U] = 0U;
    if ((0x10U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[9U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[8U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req 
            = (0x10U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx = 1U;
                    if ((1U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[4U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1f8fffU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 0xcU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x6fU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 4U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[4U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                                            [4U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x6fU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 4U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[5U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[5U] = 0U;
    if ((0x20U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[0xbU])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[0xaU])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req 
            = (0x20U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx = 1U;
                    if ((1U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[5U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1c7fffU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 0xfU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x5fU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 5U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[5U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                                            [5U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x5fU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 5U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[6U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[6U] = 0U;
    if ((0x40U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[0xdU])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[0xcU])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req 
            = (0x40U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx = 1U;
                    if ((1U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__977__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__978__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__979__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__980__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_fwd_dist__981__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__torus_bwd_dist__982__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__calc_primary_port__976__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr[6U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x3ffffU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 0x12U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x3fU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 6U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score[6U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                                            [6U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x3fU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 6U));
    }
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (0U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
                  & (0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (0U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (0U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (0U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (0U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (0U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (0U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid 
            = (1U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[1U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (1U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
                  & (1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (1U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (1U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (1U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (1U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (1U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (1U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid 
            = (2U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[2U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[3U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (2U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
                  & (2U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (2U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid 
            = (4U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[4U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[5U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (3U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
                  & (3U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (3U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid 
            = (8U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[6U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[7U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (4U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
                  & (4U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (4U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid 
            = (0x10U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[8U] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[9U] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (5U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
                  & (5U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (5U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid 
            = (0x20U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xaU] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xbU] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0xffffffffU;
    if ((0U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__active_gov_mode)) {
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 1U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 2U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 3U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 4U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 5U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                   >> 6U)))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
               & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
              & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                 [0U])) & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 1U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [1U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 1U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 2U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [2U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 2U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 3U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [3U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 3U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 4U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [4U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 4U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 5U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [5U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 5U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
        }
        if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                   >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                 >> 6U))) & (6U == 
                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                             [6U])) 
             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_service_class_is_vip) 
                >> 6U))) {
            tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
        }
    } else {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i = 0U;
        while (VL_GTES_III(32, 0xffU, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)) {
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w)) 
                   & (~ (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w))) 
                  & (6U == vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                     [0U])) & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                               [0U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 0U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 1U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 1U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [1U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [1U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 1U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 2U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 2U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [2U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [2U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 2U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 3U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 3U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [3U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [3U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 3U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 4U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 4U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [4U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [4U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 4U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 5U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 5U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [5U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [5U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 5U;
            }
            if ((((((0xffffffffU == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__has_flit_w) 
                       >> 6U)) & (~ ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w) 
                                     >> 6U))) & (6U 
                                                 == 
                                                 vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__req_port_arr
                                                 [6U])) 
                 & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__in_score
                    [6U] == (0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i)))) {
                tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in = 6U;
            }
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i);
        }
    }
    if ((0xffffffffU != tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0x1bfU >= (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                ? (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                    (((IData)(0x3fU) 
                                      + (0x1ffU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                     >> 5U)])) << (
                                                   (0U 
                                                    == 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                                                    ? 0x20U
                                                    : 
                                                   ((IData)(0x40U) 
                                                    - 
                                                    (0x1fU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                   | (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))
                        ? 0ULL : ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                  (((IData)(0x1fU) 
                                                    + 
                                                    (0x1ffU 
                                                     & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                                                   >> 5U)])) 
                                  << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))) 
                      | ((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                         (0xfU & (VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in) 
                                                  >> 5U))])) 
                         >> (0x1fU & VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                : 0ULL);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid 
            = (0x40U | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i 
            = ((0x1bfU >= (0x1ffU & ((IData)(0x1eU) 
                                     + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                ? (0xffU & (((0U == (0x1fU & ((IData)(0x1eU) 
                                              + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                              ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                      (((IData)(7U) 
                                        + (0x1ffU & 
                                           ((IData)(0x1eU) 
                                            + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                       >> 5U)] << ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                            | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                               (0xfU & (((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                        >> 5U))] >> 
                               (0x1fU & ((IData)(0x1eU) 
                                         + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                : 0U);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
            = (((0x1bfU >= (0x1ffU & ((IData)(0x3cU) 
                                      + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                          (0xfU & (((IData)(0x3cU) 
                                    + VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                   >> 5U))] >> (0x1fU 
                                                & ((IData)(0x3cU) 
                                                   + 
                                                   VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))))
                ? 2U : 1U);
        if ((4U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i 
                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i);
        }
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_inc_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_i;
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp 
            = (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__cur_score 
               + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__inc_score);
        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout 
            = (VL_LTS_III(32, 0xffU, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp)
                ? 0xffU : vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__tmp);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i 
            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__sat_add_score__983__Vfuncout;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffc03fffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & ((IData)(1U) 
                                            + ((0x1bfU 
                                                >= 
                                                (0x1ffU 
                                                 & ((IData)(0x26U) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                ? (
                                                   ((0U 
                                                     == 
                                                     (0x1fU 
                                                      & ((IData)(0x26U) 
                                                         + 
                                                         VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))))
                                                     ? 0U
                                                     : 
                                                    (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                     (((IData)(7U) 
                                                       + 
                                                       (0x1ffU 
                                                        & ((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                                      >> 5U)] 
                                                     << 
                                                     ((IData)(0x20U) 
                                                      - 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))) 
                                                   | (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                                      (0xfU 
                                                       & (((IData)(0x26U) 
                                                           + 
                                                           VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                          >> 5U))] 
                                                      >> 
                                                      (0x1fU 
                                                       & ((IData)(0x26U) 
                                                          + 
                                                          VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))
                                                : 0U))))) 
                  << 0x26U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xffffffc03fffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)((0xffU & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__score_next_i))) 
                  << 0x1eU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod 
            = ((0xefffffffffffffffULL & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod) 
               | ((QData)((IData)(((0x1bfU >= (0x1ffU 
                                               & ((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))) 
                                   && (1U & (vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__head_flit_flat_w[
                                             (0xfU 
                                              & (((IData)(0x3cU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) 
                                                 >> 5U))] 
                                             >> (0x1fU 
                                                 & ((IData)(0x3cU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)))))))) 
                  << 0x3cU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__flit_mod;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xcU] 
            = (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0xdU] 
            = (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h78d641c7__0 
                       >> 0x20U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0 = 1U;
        if ((6U >= (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w 
                = (((~ ((IData)(1U) << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))) 
                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__consume_w)) 
                   | (0x7fU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vlvbound_h8edf0588__0) 
                               << (7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in))));
        }
        if ((0U == tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__chosen_in)) {
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid = 1U;
            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc 
                = ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip)
                    ? 4U : 0U);
        }
    }
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xfbffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__service_class_is_vip) 
              << 0x1aU));
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_valid = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[0U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[1U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[1U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[2U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[2U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[3U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[3U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[4U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[4U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[5U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[5U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[6U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[6U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[7U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[7U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[8U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[8U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[9U] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[9U];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[0xaU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xaU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[0xbU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xbU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[0xcU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xcU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[0xdU] 
        = Vtb_torus128_dynamics__ConstPool__CONST_hb0e0ad07_0[0xdU];
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__consume_w = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__grant_valid = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__grant_vc = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i = 0ULL;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_mod = 0ULL;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__score_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__score_inc_i = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__score_next_i = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_flat_w[0U];
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_flat_w[1U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_flat_w[2U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_flat_w[3U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_flat_w[4U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_flat_w[5U]);
    tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
        = (tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i 
           + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_flat_w[6U]);
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__q_occ 
        = tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__occ_sum_i;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__active_gov_mode 
        = ((6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__q_occ)
            ? 1U : 0U);
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[0U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[0U] = 0U;
    if ((1U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[1U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[0U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req 
            = (1U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx = 2U;
                    if ((2U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[0U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1ffff8U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat) 
               | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x7eU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[0U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score
                                            [0U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x7eU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[1U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[1U] = 0U;
    if ((2U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[3U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[2U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req 
            = (2U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx = 2U;
                    if ((2U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[1U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1fffc7U & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 3U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x7dU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 1U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[1U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score
                                            [1U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x7dU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 1U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[2U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[2U] = 0U;
    if ((4U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[5U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[4U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req 
            = (4U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx = 2U;
                    if ((2U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[2U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1ffe3fU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 6U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x7bU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 2U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[2U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score
                                            [2U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x7bU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 2U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[3U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[3U] = 0U;
    if ((8U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[7U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[6U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req 
            = (8U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx = 2U;
                    if ((2U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[3U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1ff1ffU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 9U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x77U & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 3U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[3U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score
                                            [3U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x77U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 3U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[4U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[4U] = 0U;
    if ((0x10U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[9U])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[8U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req 
            = (0x10U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx = 2U;
                    if ((2U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[4U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1f8fffU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 0xcU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x6fU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 4U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[4U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score
                                            [4U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x6fU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 4U));
    }
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[5U] = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[5U] = 0U;
    if ((0x20U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__has_flit_w))) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
            = (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[0xbU])) 
                << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__head_flit_flat_w[0xaU])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3aU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req 
            = (0x20U | (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_has_req));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i 
            = (3U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x38U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i 
            = (7U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x35U)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i 
            = VL_EXTEND_II(32,3, ([&]() {
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_z_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_y_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx 
                        = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__dst_x_i;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz = 7U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy = 2U;
                    vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx = 2U;
                    if ((2U != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__985__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cx;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__986__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fx, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bx)
                                ? 1U : 2U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__987__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cy;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst)
                                : (((IData)(4U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__988__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fy, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__by)
                                ? 3U : 4U);
                    } else if ((vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz 
                                != vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz)) {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__dst) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__cur));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_fwd_dist__989__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__dz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__cz;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout 
                            = (VL_GTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                ? (vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst)
                                : (((IData)(8U) + vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__cur) 
                                   - vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__dst));
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz 
                            = vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__torus_bwd_dist__990__Vfuncout;
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout 
                            = (VL_LTES_III(32, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__fz, vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__bz)
                                ? 5U : 6U);
                    } else {
                        vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout = 0U;
                    }
                }(), (IData)(vlSelf->__Vfunc_tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__calc_primary_port__984__Vfuncout)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_arr[5U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h31a97ce5__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0 
            = (7U & vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__req_port_i);
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat 
            = ((0x1c7fffU & tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_req_port_flat) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_he12c938a__0) 
                  << 0xfU));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0 
            = (1U & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                             >> 0x3cU)));
        tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip 
            = ((0x5fU & (IData)(tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_seed_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hc84f8971__0) 
                  << 5U));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1 
            = (0xffU & (IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                                >> 0x1eU)));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score[5U] 
            = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_hd04ab5ff__1;
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0 
            = (1U & ((IData)((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__flit_i 
                              >> 0x3cU)) | (6U <= vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_score
                                            [5U])));
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip 
            = ((0x5fU & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__in_service_class_is_vip)) 
               | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vlvbound_h4fb921ce__0) 
                  << 5U));
    }
}
