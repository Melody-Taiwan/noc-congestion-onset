// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics__Syms.h"
#include "Vtb_torus128_dynamics___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_torus128_dynamics___024root___dump_triggers__act(Vtb_torus128_dynamics___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_torus128_dynamics___024root___eval_triggers__act(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, (((IData)(vlSelf->tb_torus128_dynamics__DOT__clk) 
                                      & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_torus128_dynamics__DOT__clk__0))) 
                                     | ((~ (IData)(vlSelf->tb_torus128_dynamics__DOT__rst_n)) 
                                        & (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_torus128_dynamics__DOT__rst_n__0))));
    vlSelf->__VactTriggered.set(1U, ((IData)(vlSelf->tb_torus128_dynamics__DOT__clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_torus128_dynamics__DOT__clk__0))));
    vlSelf->__VactTriggered.set(2U, vlSelf->__VdlySched.awaitingCurrentTime());
    vlSelf->__VactTriggered.set(3U, ((IData)(vlSelf->tb_torus128_dynamics__DOT__rst_n) 
                                     != (IData)(vlSelf->__Vtrigprevexpr___TOP__tb_torus128_dynamics__DOT__rst_n__0)));
    vlSelf->__Vtrigprevexpr___TOP__tb_torus128_dynamics__DOT__clk__0 
        = vlSelf->tb_torus128_dynamics__DOT__clk;
    vlSelf->__Vtrigprevexpr___TOP__tb_torus128_dynamics__DOT__rst_n__0 
        = vlSelf->tb_torus128_dynamics__DOT__rst_n;
    if (VL_UNLIKELY((1U & (~ (IData)(vlSelf->__VactDidInit))))) {
        vlSelf->__VactDidInit = 1U;
        vlSelf->__VactTriggered.set(3U, 1U);
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_torus128_dynamics___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_torus128_dynamics___024root___nba_sequent__TOP__84(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___nba_sequent__TOP__84\n"); );
    // Init
    IData/*31:0*/ __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__Vfuncout;
    __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__node_id;
    __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__node_id = 0;
    IData/*31:0*/ __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__Vfuncout;
    __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__node_id;
    __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__node_id = 0;
    // Body
    if (vlSelf->tb_torus128_dynamics__DOT__rst_n) {
        vlSelf->tb_torus128_dynamics__DOT__n = 0U;
        while (VL_GTS_III(32, 0x80U, vlSelf->tb_torus128_dynamics__DOT__n)) {
            if ((1U & (vlSelf->tb_torus128_dynamics__DOT__egress_valid[
                       (3U & (vlSelf->tb_torus128_dynamics__DOT__n 
                              >> 5U))] >> (0x1fU & vlSelf->tb_torus128_dynamics__DOT__n)))) {
                if ((1U & (vlSelf->tb_torus128_dynamics__DOT__egress_flit[
                           (0xffU & (((IData)(0x3dU) 
                                      + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)) 
                                     >> 5U))] >> (0x1fU 
                                                  & ((IData)(0x3dU) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)))))) {
                    vlSelf->tb_torus128_dynamics__DOT__pktid 
                        = (0xffffU & (((0U == (0x1fU 
                                               & ((IData)(0xeU) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n))))
                                        ? 0U : (vlSelf->tb_torus128_dynamics__DOT__egress_flit[
                                                (((IData)(0xfU) 
                                                  + 
                                                  (0x1fffU 
                                                   & ((IData)(0xeU) 
                                                      + 
                                                      VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)))) 
                                                 >> 5U)] 
                                                << 
                                                ((IData)(0x20U) 
                                                 - 
                                                 (0x1fU 
                                                  & ((IData)(0xeU) 
                                                     + 
                                                     VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)))))) 
                                      | (vlSelf->tb_torus128_dynamics__DOT__egress_flit[
                                         (0xffU & (
                                                   ((IData)(0xeU) 
                                                    + 
                                                    VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)) 
                                                   >> 5U))] 
                                         >> (0x1fU 
                                             & ((IData)(0xeU) 
                                                + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n))))));
                    vlSelf->tb_torus128_dynamics__DOT__hops 
                        = (0xffU & (((0U == (0x1fU 
                                             & ((IData)(0x26U) 
                                                + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n))))
                                      ? 0U : (vlSelf->tb_torus128_dynamics__DOT__egress_flit[
                                              (((IData)(7U) 
                                                + (0x1fffU 
                                                   & ((IData)(0x26U) 
                                                      + 
                                                      VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)))) 
                                               >> 5U)] 
                                              << ((IData)(0x20U) 
                                                  - 
                                                  (0x1fU 
                                                   & ((IData)(0x26U) 
                                                      + 
                                                      VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)))))) 
                                    | (vlSelf->tb_torus128_dynamics__DOT__egress_flit[
                                       (0xffU & (((IData)(0x26U) 
                                                  + 
                                                  VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)) 
                                                 >> 5U))] 
                                       >> (0x1fU & 
                                           ((IData)(0x26U) 
                                            + VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n))))));
                    if (VL_UNLIKELY((0U == vlSelf->tb_torus128_dynamics__DOT__done_flag
                                     [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__pktid)]))) {
                        vlSelf->tb_torus128_dynamics__DOT__done_flag[(0xffffU 
                                                                      & vlSelf->tb_torus128_dynamics__DOT__pktid)] = 1U;
                        vlSelf->tb_torus128_dynamics__DOT__death_cycle[(0xffffU 
                                                                        & vlSelf->tb_torus128_dynamics__DOT__pktid)] 
                            = vlSelf->tb_torus128_dynamics__DOT__cycle_count;
                        vlSelf->tb_torus128_dynamics__DOT__hops_done[(0xffffU 
                                                                      & vlSelf->tb_torus128_dynamics__DOT__pktid)] 
                            = vlSelf->tb_torus128_dynamics__DOT__hops;
                        vlSelf->tb_torus128_dynamics__DOT__egress_id_done[(0xffffU 
                                                                           & vlSelf->tb_torus128_dynamics__DOT__pktid)] 
                            = vlSelf->tb_torus128_dynamics__DOT__n;
                        if (((0U == vlSelf->tb_torus128_dynamics__DOT__class_arr
                              [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__pktid)]) 
                             & (6U <= (0xffU & (((0U 
                                                  == 
                                                  (0x1fU 
                                                   & ((IData)(0x1eU) 
                                                      + 
                                                      VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n))))
                                                  ? 0U
                                                  : 
                                                 (vlSelf->tb_torus128_dynamics__DOT__egress_flit[
                                                  (((IData)(7U) 
                                                    + 
                                                    (0x1fffU 
                                                     & ((IData)(0x1eU) 
                                                        + 
                                                        VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)))) 
                                                   >> 5U)] 
                                                  << 
                                                  ((IData)(0x20U) 
                                                   - 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)))))) 
                                                | (vlSelf->tb_torus128_dynamics__DOT__egress_flit[
                                                   (0xffU 
                                                    & (((IData)(0x1eU) 
                                                        + 
                                                        VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n)) 
                                                       >> 5U))] 
                                                   >> 
                                                   (0x1fU 
                                                    & ((IData)(0x1eU) 
                                                       + 
                                                       VL_MULS_III(32, (IData)(0x40U), vlSelf->tb_torus128_dynamics__DOT__n))))))))) {
                            vlSelf->tb_torus128_dynamics__DOT__promoted_done_count 
                                = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__promoted_done_count);
                        }
                        VL_FWRITEF(vlSelf->tb_torus128_dynamics__DOT__fd_pkt,"%0d,%s,%0d,%0d,%0d,%0d,%0d,%0d\n",
                                   32,vlSelf->tb_torus128_dynamics__DOT__pktid,
                                   48,((0U != vlSelf->tb_torus128_dynamics__DOT__class_arr
                                        [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__pktid)])
                                        ? 0x564950ULL
                                        : 0x4e4f524d414cULL),
                                   32,vlSelf->tb_torus128_dynamics__DOT__src_id_arr
                                   [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__pktid)],
                                   32,vlSelf->tb_torus128_dynamics__DOT__dst_id_arr
                                   [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__pktid)],
                                   32,vlSelf->tb_torus128_dynamics__DOT__birth_cycle
                                   [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__pktid)],
                                   32,vlSelf->tb_torus128_dynamics__DOT__cycle_count,
                                   32,(vlSelf->tb_torus128_dynamics__DOT__cycle_count 
                                       - vlSelf->tb_torus128_dynamics__DOT__birth_cycle
                                       [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__pktid)]),
                                   32,vlSelf->tb_torus128_dynamics__DOT__hops);
                    }
                }
            }
            vlSelf->tb_torus128_dynamics__DOT__n = 
                ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__n);
        }
    }
    if (vlSelf->tb_torus128_dynamics__DOT__rst_n) {
        vlSelf->tb_torus128_dynamics__DOT__n = 0U;
        while (VL_GTS_III(32, 0x80U, vlSelf->tb_torus128_dynamics__DOT__n)) {
            vlSelf->tb_torus128_dynamics__DOT__grant_vc_n 
                = ((0x17fU >= (0x1ffU & VL_MULS_III(32, (IData)(3U), vlSelf->tb_torus128_dynamics__DOT__n)))
                    ? (7U & (((0U == (0x1fU & VL_MULS_III(32, (IData)(3U), vlSelf->tb_torus128_dynamics__DOT__n)))
                               ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[
                                       (((IData)(2U) 
                                         + (0x1ffU 
                                            & VL_MULS_III(32, (IData)(3U), vlSelf->tb_torus128_dynamics__DOT__n))) 
                                        >> 5U)] << 
                                       ((IData)(0x20U) 
                                        - (0x1fU & 
                                           VL_MULS_III(32, (IData)(3U), vlSelf->tb_torus128_dynamics__DOT__n))))) 
                             | (vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[
                                (0xfU & (VL_MULS_III(32, (IData)(3U), vlSelf->tb_torus128_dynamics__DOT__n) 
                                         >> 5U))] >> 
                                (0x1fU & VL_MULS_III(32, (IData)(3U), vlSelf->tb_torus128_dynamics__DOT__n)))))
                    : 0U);
            if ((1U & (vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[
                       (3U & (vlSelf->tb_torus128_dynamics__DOT__n 
                              >> 5U))] >> (0x1fU & vlSelf->tb_torus128_dynamics__DOT__n)))) {
                if ((1U & (vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[
                           (3U & (vlSelf->tb_torus128_dynamics__DOT__n 
                                  >> 5U))] >> (0x1fU 
                                               & vlSelf->tb_torus128_dynamics__DOT__n)))) {
                    vlSelf->tb_torus128_dynamics__DOT__vip_req_count 
                        = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__vip_req_count);
                } else {
                    vlSelf->tb_torus128_dynamics__DOT__normal_req_count 
                        = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__normal_req_count);
                }
            }
            if ((1U & ((vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[
                        (3U & (vlSelf->tb_torus128_dynamics__DOT__n 
                               >> 5U))] >> (0x1fU & vlSelf->tb_torus128_dynamics__DOT__n)) 
                       & (vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[
                          (3U & (vlSelf->tb_torus128_dynamics__DOT__n 
                                 >> 5U))] >> (0x1fU 
                                              & vlSelf->tb_torus128_dynamics__DOT__n))))) {
                if ((1U & (vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[
                           (3U & (vlSelf->tb_torus128_dynamics__DOT__n 
                                  >> 5U))] >> (0x1fU 
                                               & vlSelf->tb_torus128_dynamics__DOT__n)))) {
                    if (VL_LTES_III(32, 4U, vlSelf->tb_torus128_dynamics__DOT__grant_vc_n)) {
                        vlSelf->tb_torus128_dynamics__DOT__vip_grant_highvc_count 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__vip_grant_highvc_count);
                    } else {
                        vlSelf->tb_torus128_dynamics__DOT__vip_grant_lowvc_count 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__vip_grant_lowvc_count);
                    }
                    vlSelf->tb_torus128_dynamics__DOT__vip_grant_count 
                        = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__vip_grant_count);
                    if (VL_UNLIKELY(VL_GTS_III(32, 4U, vlSelf->tb_torus128_dynamics__DOT__grant_vc_n))) {
                        VL_WRITEF("[ASSERT][FAIL][cycle=%0d] service-VIP granted LOW VC: node=%0d vc=%0d\n[%0t] %%Fatal: tb_torus128_dynamics.sv:455: Assertion failed in %Ntb_torus128_dynamics\n",
                                  32,vlSelf->tb_torus128_dynamics__DOT__cycle_count,
                                  32,vlSelf->tb_torus128_dynamics__DOT__n,
                                  32,vlSelf->tb_torus128_dynamics__DOT__grant_vc_n,
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("tb/tb_torus128_dynamics.sv", 455, "");
                    }
                } else {
                    if (VL_GTS_III(32, 4U, vlSelf->tb_torus128_dynamics__DOT__grant_vc_n)) {
                        vlSelf->tb_torus128_dynamics__DOT__normal_grant_lowvc_count 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__normal_grant_lowvc_count);
                    } else {
                        vlSelf->tb_torus128_dynamics__DOT__normal_grant_highvc_count 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__normal_grant_highvc_count);
                    }
                    vlSelf->tb_torus128_dynamics__DOT__normal_grant_count 
                        = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__normal_grant_count);
                    if (VL_UNLIKELY(VL_LTES_III(32, 4U, vlSelf->tb_torus128_dynamics__DOT__grant_vc_n))) {
                        VL_WRITEF("[ASSERT][FAIL][cycle=%0d] service-NORMAL granted HIGH VC: node=%0d vc=%0d\n[%0t] %%Fatal: tb_torus128_dynamics.sv:468: Assertion failed in %Ntb_torus128_dynamics\n",
                                  32,vlSelf->tb_torus128_dynamics__DOT__cycle_count,
                                  32,vlSelf->tb_torus128_dynamics__DOT__n,
                                  32,vlSelf->tb_torus128_dynamics__DOT__grant_vc_n,
                                  64,VL_TIME_UNITED_Q(1000),
                                  -9,vlSymsp->name());
                        VL_STOP_MT("tb/tb_torus128_dynamics.sv", 468, "");
                    }
                }
            }
            vlSelf->tb_torus128_dynamics__DOT__n = 
                ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__n);
        }
    }
    if (vlSelf->tb_torus128_dynamics__DOT__rst_n) {
        if (VL_UNLIKELY((VL_LTS_III(32, 0U, vlSelf->tb_torus128_dynamics__DOT__cycle_count) 
                         & (0U == VL_MODDIVS_III(32, vlSelf->tb_torus128_dynamics__DOT__cycle_count, (IData)(0x32U)))))) {
            vlSelf->tb_torus128_dynamics__DOT__alive_vip = 0U;
            vlSelf->tb_torus128_dynamics__DOT__alive_normal = 0U;
            vlSelf->tb_torus128_dynamics__DOT__done_vip = 0U;
            vlSelf->tb_torus128_dynamics__DOT__done_normal = 0U;
            vlSelf->tb_torus128_dynamics__DOT__q_occ_elite = 0U;
            vlSelf->tb_torus128_dynamics__DOT__q_occ_egalitarian = 0U;
            vlSelf->tb_torus128_dynamics__DOT__q_occ_rescue = 0U;
            vlSelf->tb_torus128_dynamics__DOT__q_occ_adaptive = 0U;
            vlSelf->tb_torus128_dynamics__DOT__done_elite = 0U;
            vlSelf->tb_torus128_dynamics__DOT__done_egalitarian = 0U;
            vlSelf->tb_torus128_dynamics__DOT__done_rescue = 0U;
            vlSelf->tb_torus128_dynamics__DOT__done_adaptive = 0U;
            vlSelf->tb_torus128_dynamics__DOT__alive_elite = 0U;
            vlSelf->tb_torus128_dynamics__DOT__alive_egalitarian = 0U;
            vlSelf->tb_torus128_dynamics__DOT__alive_rescue = 0U;
            vlSelf->tb_torus128_dynamics__DOT__alive_adaptive = 0U;
            vlSelf->tb_torus128_dynamics__DOT__inj_elite 
                = vlSelf->tb_torus128_dynamics__DOT__inj_elite_total;
            vlSelf->tb_torus128_dynamics__DOT__inj_egalitarian 
                = vlSelf->tb_torus128_dynamics__DOT__inj_egalitarian_total;
            vlSelf->tb_torus128_dynamics__DOT__inj_rescue 
                = vlSelf->tb_torus128_dynamics__DOT__inj_rescue_total;
            vlSelf->tb_torus128_dynamics__DOT__inj_adaptive 
                = vlSelf->tb_torus128_dynamics__DOT__inj_adaptive_total;
            vlSelf->tb_torus128_dynamics__DOT__n = 0U;
            while (VL_GTS_III(32, 0x80U, vlSelf->tb_torus128_dynamics__DOT__n)) {
                __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__node_id 
                    = vlSelf->tb_torus128_dynamics__DOT__n;
                vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z 
                    = VL_DIVS_III(32, __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__node_id, (IData)(0x10U));
                __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__Vfuncout 
                    = (VL_GTS_III(32, 2U, vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z)
                        ? 0U : (VL_GTS_III(32, 4U, vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z)
                                 ? 1U : (VL_GTS_III(32, 6U, vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z)
                                          ? 2U : 3U)));
                vlSelf->tb_torus128_dynamics__DOT__zone_of_node 
                    = __Vfunc_tb_torus128_dynamics__DOT__node_zone__5__Vfuncout;
                if ((0U == vlSelf->tb_torus128_dynamics__DOT__zone_of_node)) {
                    vlSelf->tb_torus128_dynamics__DOT__q_occ_elite 
                        = (vlSelf->tb_torus128_dynamics__DOT__q_occ_elite 
                           + (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))
                                ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                        (((IData)(0x1fU) 
                                          + (0xfffU 
                                             & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (0x1fU & 
                                            VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))))) 
                              | (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                 (0x7fU & (VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n) 
                                           >> 5U))] 
                                 >> (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))));
                } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__zone_of_node)) {
                    vlSelf->tb_torus128_dynamics__DOT__q_occ_egalitarian 
                        = (vlSelf->tb_torus128_dynamics__DOT__q_occ_egalitarian 
                           + (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))
                                ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                        (((IData)(0x1fU) 
                                          + (0xfffU 
                                             & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (0x1fU & 
                                            VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))))) 
                              | (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                 (0x7fU & (VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n) 
                                           >> 5U))] 
                                 >> (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))));
                } else if ((2U == vlSelf->tb_torus128_dynamics__DOT__zone_of_node)) {
                    vlSelf->tb_torus128_dynamics__DOT__q_occ_rescue 
                        = (vlSelf->tb_torus128_dynamics__DOT__q_occ_rescue 
                           + (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))
                                ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                        (((IData)(0x1fU) 
                                          + (0xfffU 
                                             & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (0x1fU & 
                                            VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))))) 
                              | (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                 (0x7fU & (VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n) 
                                           >> 5U))] 
                                 >> (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))));
                } else if ((3U == vlSelf->tb_torus128_dynamics__DOT__zone_of_node)) {
                    vlSelf->tb_torus128_dynamics__DOT__q_occ_adaptive 
                        = (vlSelf->tb_torus128_dynamics__DOT__q_occ_adaptive 
                           + (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))
                                ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                        (((IData)(0x1fU) 
                                          + (0xfffU 
                                             & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))) 
                                         >> 5U)] << 
                                        ((IData)(0x20U) 
                                         - (0x1fU & 
                                            VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n))))) 
                              | (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                                 (0x7fU & (VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n) 
                                           >> 5U))] 
                                 >> (0x1fU & VL_MULS_III(32, (IData)(0x20U), vlSelf->tb_torus128_dynamics__DOT__n)))));
                }
                vlSelf->tb_torus128_dynamics__DOT__n 
                    = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__n);
            }
            vlSelf->tb_torus128_dynamics__DOT__i = 0U;
            while (VL_LTS_III(32, vlSelf->tb_torus128_dynamics__DOT__i, vlSelf->tb_torus128_dynamics__DOT__next_pktid)) {
                __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__node_id 
                    = vlSelf->tb_torus128_dynamics__DOT__src_id_arr
                    [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__i)];
                vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z 
                    = VL_DIVS_III(32, __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__node_id, (IData)(0x10U));
                __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__Vfuncout 
                    = (VL_GTS_III(32, 2U, vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z)
                        ? 0U : (VL_GTS_III(32, 4U, vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z)
                                 ? 1U : (VL_GTS_III(32, 6U, vlSelf->tb_torus128_dynamics__DOT__node_zone__Vstatic__z)
                                          ? 2U : 3U)));
                vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt 
                    = __Vfunc_tb_torus128_dynamics__DOT__node_zone__6__Vfuncout;
                if ((0U != vlSelf->tb_torus128_dynamics__DOT__done_flag
                     [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__i)])) {
                    if ((0U != vlSelf->tb_torus128_dynamics__DOT__class_arr
                         [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__i)])) {
                        vlSelf->tb_torus128_dynamics__DOT__done_vip 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__done_vip);
                    } else {
                        vlSelf->tb_torus128_dynamics__DOT__done_normal 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__done_normal);
                    }
                    if ((0U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__done_elite 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__done_elite);
                    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__done_egalitarian 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__done_egalitarian);
                    } else if ((2U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__done_rescue 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__done_rescue);
                    } else if ((3U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__done_adaptive 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__done_adaptive);
                    }
                } else {
                    if ((0U != vlSelf->tb_torus128_dynamics__DOT__class_arr
                         [(0xffffU & vlSelf->tb_torus128_dynamics__DOT__i)])) {
                        vlSelf->tb_torus128_dynamics__DOT__alive_vip 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__alive_vip);
                    } else {
                        vlSelf->tb_torus128_dynamics__DOT__alive_normal 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__alive_normal);
                    }
                    if ((0U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__alive_elite 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__alive_elite);
                    } else if ((1U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__alive_egalitarian 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__alive_egalitarian);
                    } else if ((2U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__alive_rescue 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__alive_rescue);
                    } else if ((3U == vlSelf->tb_torus128_dynamics__DOT__zone_of_pkt)) {
                        vlSelf->tb_torus128_dynamics__DOT__alive_adaptive 
                            = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__alive_adaptive);
                    }
                }
                vlSelf->tb_torus128_dynamics__DOT__i 
                    = ((IData)(1U) + vlSelf->tb_torus128_dynamics__DOT__i);
            }
            VL_FWRITEF(vlSelf->tb_torus128_dynamics__DOT__fd_sum,"%0d,%0d,%0d,%0d,%0d,%0#,%0#\n",
                       32,vlSelf->tb_torus128_dynamics__DOT__cycle_count,
                       32,vlSelf->tb_torus128_dynamics__DOT__alive_vip,
                       32,vlSelf->tb_torus128_dynamics__DOT__alive_normal,
                       32,vlSelf->tb_torus128_dynamics__DOT__done_vip,
                       32,vlSelf->tb_torus128_dynamics__DOT__done_normal,
                       32,vlSelf->tb_torus128_dynamics__DOT__dbg_total_q_occ,
                       32,vlSelf->tb_torus128_dynamics__DOT__dbg_max_q_occ);
            VL_FWRITEF(vlSelf->tb_torus128_dynamics__DOT__fd_zone,"%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d,%0d\n",
                       32,vlSelf->tb_torus128_dynamics__DOT__cycle_count,
                       32,vlSelf->tb_torus128_dynamics__DOT__q_occ_elite,
                       32,vlSelf->tb_torus128_dynamics__DOT__q_occ_egalitarian,
                       32,vlSelf->tb_torus128_dynamics__DOT__q_occ_rescue,
                       32,vlSelf->tb_torus128_dynamics__DOT__q_occ_adaptive,
                       32,vlSelf->tb_torus128_dynamics__DOT__done_elite,
                       32,vlSelf->tb_torus128_dynamics__DOT__done_egalitarian,
                       32,vlSelf->tb_torus128_dynamics__DOT__done_rescue,
                       32,vlSelf->tb_torus128_dynamics__DOT__done_adaptive,
                       32,vlSelf->tb_torus128_dynamics__DOT__alive_elite,
                       32,vlSelf->tb_torus128_dynamics__DOT__alive_egalitarian,
                       32,vlSelf->tb_torus128_dynamics__DOT__alive_rescue,
                       32,vlSelf->tb_torus128_dynamics__DOT__alive_adaptive,
                       32,vlSelf->tb_torus128_dynamics__DOT__inj_elite,
                       32,vlSelf->tb_torus128_dynamics__DOT__inj_egalitarian,
                       32,vlSelf->tb_torus128_dynamics__DOT__inj_rescue,
                       32,vlSelf->tb_torus128_dynamics__DOT__inj_adaptive);
            VL_WRITEF("[TB][cycle=%0d] alive VIP=%0d NORMAL=%0d done VIP=%0d NORMAL=%0d total_q=%0# max_q=%0#\n[TB][zone][cycle=%0d] q_occ E=%0d G=%0d R=%0d A=%0d | done E=%0d G=%0d R=%0d A=%0d | alive E=%0d G=%0d R=%0d A=%0d | inj E=%0d G=%0d R=%0d A=%0d\n[DBG] node0 has=%0# svc_class=%0# grant=%0# vc=%0#\n",
                      32,vlSelf->tb_torus128_dynamics__DOT__cycle_count,
                      32,vlSelf->tb_torus128_dynamics__DOT__alive_vip,
                      32,vlSelf->tb_torus128_dynamics__DOT__alive_normal,
                      32,vlSelf->tb_torus128_dynamics__DOT__done_vip,
                      32,vlSelf->tb_torus128_dynamics__DOT__done_normal,
                      32,vlSelf->tb_torus128_dynamics__DOT__dbg_total_q_occ,
                      32,vlSelf->tb_torus128_dynamics__DOT__dbg_max_q_occ,
                      32,vlSelf->tb_torus128_dynamics__DOT__cycle_count,
                      32,vlSelf->tb_torus128_dynamics__DOT__q_occ_elite,
                      32,vlSelf->tb_torus128_dynamics__DOT__q_occ_egalitarian,
                      32,vlSelf->tb_torus128_dynamics__DOT__q_occ_rescue,
                      32,vlSelf->tb_torus128_dynamics__DOT__q_occ_adaptive,
                      32,vlSelf->tb_torus128_dynamics__DOT__done_elite,
                      32,vlSelf->tb_torus128_dynamics__DOT__done_egalitarian,
                      32,vlSelf->tb_torus128_dynamics__DOT__done_rescue,
                      32,vlSelf->tb_torus128_dynamics__DOT__done_adaptive,
                      32,vlSelf->tb_torus128_dynamics__DOT__alive_elite,
                      32,vlSelf->tb_torus128_dynamics__DOT__alive_egalitarian,
                      32,vlSelf->tb_torus128_dynamics__DOT__alive_rescue,
                      32,vlSelf->tb_torus128_dynamics__DOT__alive_adaptive,
                      32,vlSelf->tb_torus128_dynamics__DOT__inj_elite,
                      32,vlSelf->tb_torus128_dynamics__DOT__inj_egalitarian,
                      32,vlSelf->tb_torus128_dynamics__DOT__inj_rescue,
                      32,vlSelf->tb_torus128_dynamics__DOT__inj_adaptive,
                      1,(1U & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]),
                      1,(1U & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]),
                      1,(1U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]),
                      3,(7U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0U]));
        }
    }
}
