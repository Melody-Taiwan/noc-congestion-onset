// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_torus128_dynamics.h for the primary calling header

#include "Vtb_torus128_dynamics__pch.h"
#include "Vtb_torus128_dynamics___024root.h"

VL_INLINE_OPT void Vtb_torus128_dynamics___024root___nba_sequent__TOP__85(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___nba_sequent__TOP__85\n"); );
    // Init
    IData/*31:0*/ tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i;
    tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i = 0;
    VlWide<3>/*95:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_11;
    VlWide<3>/*95:0*/ __Vtemp_22;
    VlWide<4>/*127:0*/ __Vtemp_43;
    VlWide<4>/*127:0*/ __Vtemp_54;
    VlWide<64>/*2047:0*/ __Vtemp_94;
    VlWide<66>/*2111:0*/ __Vtemp_95;
    VlWide<68>/*2175:0*/ __Vtemp_96;
    VlWide<70>/*2239:0*/ __Vtemp_97;
    VlWide<72>/*2303:0*/ __Vtemp_98;
    VlWide<74>/*2367:0*/ __Vtemp_99;
    VlWide<76>/*2431:0*/ __Vtemp_100;
    VlWide<78>/*2495:0*/ __Vtemp_101;
    VlWide<80>/*2559:0*/ __Vtemp_102;
    VlWide<82>/*2623:0*/ __Vtemp_103;
    VlWide<84>/*2687:0*/ __Vtemp_104;
    VlWide<86>/*2751:0*/ __Vtemp_105;
    VlWide<88>/*2815:0*/ __Vtemp_106;
    VlWide<90>/*2879:0*/ __Vtemp_107;
    VlWide<92>/*2943:0*/ __Vtemp_108;
    VlWide<94>/*3007:0*/ __Vtemp_109;
    VlWide<96>/*3071:0*/ __Vtemp_110;
    VlWide<98>/*3135:0*/ __Vtemp_111;
    VlWide<100>/*3199:0*/ __Vtemp_112;
    VlWide<102>/*3263:0*/ __Vtemp_113;
    VlWide<104>/*3327:0*/ __Vtemp_114;
    VlWide<106>/*3391:0*/ __Vtemp_115;
    VlWide<108>/*3455:0*/ __Vtemp_116;
    VlWide<110>/*3519:0*/ __Vtemp_117;
    VlWide<112>/*3583:0*/ __Vtemp_118;
    VlWide<114>/*3647:0*/ __Vtemp_119;
    VlWide<116>/*3711:0*/ __Vtemp_120;
    VlWide<118>/*3775:0*/ __Vtemp_121;
    VlWide<120>/*3839:0*/ __Vtemp_122;
    VlWide<122>/*3903:0*/ __Vtemp_123;
    VlWide<124>/*3967:0*/ __Vtemp_124;
    VlWide<126>/*4031:0*/ __Vtemp_125;
    VlWide<128>/*4095:0*/ __Vtemp_126;
    VlWide<130>/*4159:0*/ __Vtemp_127;
    VlWide<132>/*4223:0*/ __Vtemp_128;
    VlWide<134>/*4287:0*/ __Vtemp_129;
    VlWide<136>/*4351:0*/ __Vtemp_130;
    VlWide<138>/*4415:0*/ __Vtemp_131;
    VlWide<140>/*4479:0*/ __Vtemp_132;
    VlWide<142>/*4543:0*/ __Vtemp_133;
    VlWide<144>/*4607:0*/ __Vtemp_134;
    VlWide<146>/*4671:0*/ __Vtemp_135;
    VlWide<148>/*4735:0*/ __Vtemp_136;
    VlWide<150>/*4799:0*/ __Vtemp_137;
    VlWide<152>/*4863:0*/ __Vtemp_138;
    VlWide<154>/*4927:0*/ __Vtemp_139;
    VlWide<156>/*4991:0*/ __Vtemp_140;
    VlWide<158>/*5055:0*/ __Vtemp_141;
    VlWide<160>/*5119:0*/ __Vtemp_142;
    VlWide<162>/*5183:0*/ __Vtemp_143;
    VlWide<164>/*5247:0*/ __Vtemp_144;
    VlWide<166>/*5311:0*/ __Vtemp_145;
    VlWide<168>/*5375:0*/ __Vtemp_146;
    VlWide<170>/*5439:0*/ __Vtemp_147;
    VlWide<172>/*5503:0*/ __Vtemp_148;
    VlWide<174>/*5567:0*/ __Vtemp_149;
    VlWide<176>/*5631:0*/ __Vtemp_150;
    VlWide<178>/*5695:0*/ __Vtemp_151;
    VlWide<180>/*5759:0*/ __Vtemp_152;
    VlWide<182>/*5823:0*/ __Vtemp_153;
    VlWide<184>/*5887:0*/ __Vtemp_154;
    VlWide<186>/*5951:0*/ __Vtemp_155;
    VlWide<188>/*6015:0*/ __Vtemp_156;
    VlWide<190>/*6079:0*/ __Vtemp_157;
    VlWide<192>/*6143:0*/ __Vtemp_158;
    VlWide<194>/*6207:0*/ __Vtemp_159;
    VlWide<196>/*6271:0*/ __Vtemp_160;
    VlWide<198>/*6335:0*/ __Vtemp_161;
    VlWide<200>/*6399:0*/ __Vtemp_162;
    VlWide<202>/*6463:0*/ __Vtemp_163;
    VlWide<204>/*6527:0*/ __Vtemp_164;
    VlWide<206>/*6591:0*/ __Vtemp_165;
    VlWide<208>/*6655:0*/ __Vtemp_166;
    VlWide<210>/*6719:0*/ __Vtemp_167;
    VlWide<212>/*6783:0*/ __Vtemp_168;
    VlWide<214>/*6847:0*/ __Vtemp_169;
    VlWide<216>/*6911:0*/ __Vtemp_170;
    VlWide<218>/*6975:0*/ __Vtemp_171;
    VlWide<220>/*7039:0*/ __Vtemp_172;
    VlWide<222>/*7103:0*/ __Vtemp_173;
    VlWide<224>/*7167:0*/ __Vtemp_174;
    VlWide<226>/*7231:0*/ __Vtemp_175;
    VlWide<228>/*7295:0*/ __Vtemp_176;
    VlWide<230>/*7359:0*/ __Vtemp_177;
    VlWide<232>/*7423:0*/ __Vtemp_178;
    VlWide<234>/*7487:0*/ __Vtemp_179;
    VlWide<236>/*7551:0*/ __Vtemp_180;
    VlWide<238>/*7615:0*/ __Vtemp_181;
    VlWide<240>/*7679:0*/ __Vtemp_182;
    VlWide<242>/*7743:0*/ __Vtemp_183;
    VlWide<244>/*7807:0*/ __Vtemp_184;
    VlWide<246>/*7871:0*/ __Vtemp_185;
    VlWide<248>/*7935:0*/ __Vtemp_186;
    VlWide<250>/*7999:0*/ __Vtemp_187;
    VlWide<252>/*8063:0*/ __Vtemp_188;
    VlWide<254>/*8127:0*/ __Vtemp_189;
    VlWide<64>/*2047:0*/ __Vtemp_251;
    VlWide<65>/*2079:0*/ __Vtemp_252;
    VlWide<66>/*2111:0*/ __Vtemp_253;
    VlWide<67>/*2143:0*/ __Vtemp_254;
    VlWide<68>/*2175:0*/ __Vtemp_255;
    VlWide<69>/*2207:0*/ __Vtemp_256;
    VlWide<70>/*2239:0*/ __Vtemp_257;
    VlWide<71>/*2271:0*/ __Vtemp_258;
    VlWide<72>/*2303:0*/ __Vtemp_259;
    VlWide<73>/*2335:0*/ __Vtemp_260;
    VlWide<74>/*2367:0*/ __Vtemp_261;
    VlWide<75>/*2399:0*/ __Vtemp_262;
    VlWide<76>/*2431:0*/ __Vtemp_263;
    VlWide<77>/*2463:0*/ __Vtemp_264;
    VlWide<78>/*2495:0*/ __Vtemp_265;
    VlWide<79>/*2527:0*/ __Vtemp_266;
    VlWide<80>/*2559:0*/ __Vtemp_267;
    VlWide<81>/*2591:0*/ __Vtemp_268;
    VlWide<82>/*2623:0*/ __Vtemp_269;
    VlWide<83>/*2655:0*/ __Vtemp_270;
    VlWide<84>/*2687:0*/ __Vtemp_271;
    VlWide<85>/*2719:0*/ __Vtemp_272;
    VlWide<86>/*2751:0*/ __Vtemp_273;
    VlWide<87>/*2783:0*/ __Vtemp_274;
    VlWide<88>/*2815:0*/ __Vtemp_275;
    VlWide<89>/*2847:0*/ __Vtemp_276;
    VlWide<90>/*2879:0*/ __Vtemp_277;
    VlWide<91>/*2911:0*/ __Vtemp_278;
    VlWide<92>/*2943:0*/ __Vtemp_279;
    VlWide<93>/*2975:0*/ __Vtemp_280;
    VlWide<94>/*3007:0*/ __Vtemp_281;
    VlWide<95>/*3039:0*/ __Vtemp_282;
    VlWide<96>/*3071:0*/ __Vtemp_283;
    VlWide<97>/*3103:0*/ __Vtemp_284;
    VlWide<98>/*3135:0*/ __Vtemp_285;
    VlWide<99>/*3167:0*/ __Vtemp_286;
    VlWide<100>/*3199:0*/ __Vtemp_287;
    VlWide<101>/*3231:0*/ __Vtemp_288;
    VlWide<102>/*3263:0*/ __Vtemp_289;
    VlWide<103>/*3295:0*/ __Vtemp_290;
    VlWide<104>/*3327:0*/ __Vtemp_291;
    VlWide<105>/*3359:0*/ __Vtemp_292;
    VlWide<106>/*3391:0*/ __Vtemp_293;
    VlWide<107>/*3423:0*/ __Vtemp_294;
    VlWide<108>/*3455:0*/ __Vtemp_295;
    VlWide<109>/*3487:0*/ __Vtemp_296;
    VlWide<110>/*3519:0*/ __Vtemp_297;
    VlWide<111>/*3551:0*/ __Vtemp_298;
    VlWide<112>/*3583:0*/ __Vtemp_299;
    VlWide<113>/*3615:0*/ __Vtemp_300;
    VlWide<114>/*3647:0*/ __Vtemp_301;
    VlWide<115>/*3679:0*/ __Vtemp_302;
    VlWide<116>/*3711:0*/ __Vtemp_303;
    VlWide<117>/*3743:0*/ __Vtemp_304;
    VlWide<118>/*3775:0*/ __Vtemp_305;
    VlWide<119>/*3807:0*/ __Vtemp_306;
    VlWide<120>/*3839:0*/ __Vtemp_307;
    VlWide<121>/*3871:0*/ __Vtemp_308;
    VlWide<122>/*3903:0*/ __Vtemp_309;
    VlWide<123>/*3935:0*/ __Vtemp_310;
    VlWide<124>/*3967:0*/ __Vtemp_311;
    VlWide<125>/*3999:0*/ __Vtemp_312;
    VlWide<126>/*4031:0*/ __Vtemp_313;
    VlWide<127>/*4063:0*/ __Vtemp_314;
    // Body
    __Vtemp_1[0U] = (IData)((((QData)((IData)((1U & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_out_valid)))) 
                              << 0x3fU) | (((QData)((IData)(
                                                            (1U 
                                                             & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_out_valid)))) 
                                            << 0x3eU) 
                                           | (((QData)((IData)(
                                                               (1U 
                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_out_valid)))) 
                                               << 0x3dU) 
                                              | (((QData)((IData)(
                                                                  (1U 
                                                                   & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_out_valid)))) 
                                                  << 0x3cU) 
                                                 | (((QData)((IData)(
                                                                     (1U 
                                                                      & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_out_valid)))) 
                                                     << 0x3bU) 
                                                    | (((QData)((IData)(
                                                                        (1U 
                                                                         & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_out_valid)))) 
                                                        << 0x3aU) 
                                                       | (((QData)((IData)(
                                                                           (1U 
                                                                            & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_out_valid)))) 
                                                           << 0x39U) 
                                                          | (((QData)((IData)(
                                                                              (1U 
                                                                               & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_out_valid)))) 
                                                              << 0x38U) 
                                                             | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_out_valid)))) 
                                                                 << 0x37U) 
                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_out_valid)))) 
                                                                    << 0x36U) 
                                                                   | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_out_valid)))) 
                                                                       << 0x35U) 
                                                                      | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_out_valid)))) 
                                                                          << 0x34U) 
                                                                         | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_out_valid)))) 
                                                                             << 0x33U) 
                                                                            | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_out_valid)))) 
                                                                                << 0x32U) 
                                                                               | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_out_valid)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_out_valid)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_out_valid)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_out_valid)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_out_valid)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_out_valid)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_out_valid)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_out_valid)))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_out_valid)))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_out_valid)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_out_valid)))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_out_valid)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_out_valid)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_out_valid)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_out_valid)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_out_valid)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_out_valid)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_out_valid)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_out_valid) 
                                                                                << 0x1fU) 
                                                                                | ((0x40000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_out_valid) 
                                                                                << 0x1eU)) 
                                                                                | ((0x20000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_out_valid) 
                                                                                << 0x1dU)) 
                                                                                | ((0x10000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_out_valid) 
                                                                                << 0x1cU)) 
                                                                                | ((0x8000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_out_valid) 
                                                                                << 0x1bU)) 
                                                                                | ((0x4000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_out_valid) 
                                                                                << 0x1aU)) 
                                                                                | ((0x2000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_out_valid) 
                                                                                << 0x19U)) 
                                                                                | ((0x1000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_out_valid) 
                                                                                << 0x18U)) 
                                                                                | ((0x800000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_out_valid) 
                                                                                << 0x17U)) 
                                                                                | ((0x400000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_out_valid) 
                                                                                << 0x16U)) 
                                                                                | ((0x200000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_out_valid) 
                                                                                << 0x15U)) 
                                                                                | ((0x100000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_out_valid) 
                                                                                << 0x14U)) 
                                                                                | ((0x80000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_out_valid) 
                                                                                << 0x13U)) 
                                                                                | ((0x40000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_out_valid) 
                                                                                << 0x12U)) 
                                                                                | ((0x20000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_out_valid) 
                                                                                << 0x11U)) 
                                                                                | ((0x10000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_out_valid) 
                                                                                << 0x10U)) 
                                                                                | ((0x8000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_out_valid) 
                                                                                << 0xfU)) 
                                                                                | ((0x4000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_out_valid) 
                                                                                << 0xeU)) 
                                                                                | ((0x2000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_out_valid) 
                                                                                << 0xdU)) 
                                                                                | ((0x1000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_out_valid) 
                                                                                << 0xcU)) 
                                                                                | ((0x800U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_out_valid) 
                                                                                << 0xbU)) 
                                                                                | ((0x400U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_out_valid) 
                                                                                << 0xaU)) 
                                                                                | ((0x200U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_out_valid) 
                                                                                << 9U)) 
                                                                                | ((0x100U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_out_valid) 
                                                                                << 8U)) 
                                                                                | ((0x80U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_out_valid) 
                                                                                << 7U)) 
                                                                                | ((0x40U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_out_valid) 
                                                                                << 6U)) 
                                                                                | ((0x20U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_out_valid) 
                                                                                << 5U)) 
                                                                                | ((0x10U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_out_valid) 
                                                                                << 4U)) 
                                                                                | ((8U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_out_valid) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_out_valid) 
                                                                                << 2U)) 
                                                                                | ((2U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_out_valid) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_out_valid))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))));
    __Vtemp_1[1U] = (IData)(((((QData)((IData)((1U 
                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_out_valid)))) 
                               << 0x3fU) | (((QData)((IData)(
                                                             (1U 
                                                              & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_out_valid)))) 
                                             << 0x3eU) 
                                            | (((QData)((IData)(
                                                                (1U 
                                                                 & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_out_valid)))) 
                                                << 0x3dU) 
                                               | (((QData)((IData)(
                                                                   (1U 
                                                                    & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_out_valid)))) 
                                                   << 0x3cU) 
                                                  | (((QData)((IData)(
                                                                      (1U 
                                                                       & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_out_valid)))) 
                                                      << 0x3bU) 
                                                     | (((QData)((IData)(
                                                                         (1U 
                                                                          & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_out_valid)))) 
                                                         << 0x3aU) 
                                                        | (((QData)((IData)(
                                                                            (1U 
                                                                             & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_out_valid)))) 
                                                            << 0x39U) 
                                                           | (((QData)((IData)(
                                                                               (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_out_valid)))) 
                                                               << 0x38U) 
                                                              | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_out_valid)))) 
                                                                  << 0x37U) 
                                                                 | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_out_valid)))) 
                                                                     << 0x36U) 
                                                                    | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_out_valid)))) 
                                                                        << 0x35U) 
                                                                       | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_out_valid)))) 
                                                                           << 0x34U) 
                                                                          | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_out_valid)))) 
                                                                              << 0x33U) 
                                                                             | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_out_valid)))) 
                                                                                << 0x32U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_out_valid)))) 
                                                                                << 0x31U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_out_valid)))) 
                                                                                << 0x30U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_out_valid)))) 
                                                                                << 0x2fU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_out_valid)))) 
                                                                                << 0x2eU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_out_valid)))) 
                                                                                << 0x2dU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_out_valid)))) 
                                                                                << 0x2cU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_out_valid)))) 
                                                                                << 0x2bU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_out_valid)))) 
                                                                                << 0x2aU) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_out_valid)))) 
                                                                                << 0x29U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_out_valid)))) 
                                                                                << 0x28U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_out_valid)))) 
                                                                                << 0x27U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_out_valid)))) 
                                                                                << 0x26U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_out_valid)))) 
                                                                                << 0x25U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_out_valid)))) 
                                                                                << 0x24U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_out_valid)))) 
                                                                                << 0x23U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_out_valid)))) 
                                                                                << 0x22U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_out_valid)))) 
                                                                                << 0x21U) 
                                                                                | (((QData)((IData)(
                                                                                (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_out_valid)))) 
                                                                                << 0x20U) 
                                                                                | (QData)((IData)(
                                                                                (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_out_valid) 
                                                                                << 0x1fU) 
                                                                                | ((0x40000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_out_valid) 
                                                                                << 0x1eU)) 
                                                                                | ((0x20000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_out_valid) 
                                                                                << 0x1dU)) 
                                                                                | ((0x10000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_out_valid) 
                                                                                << 0x1cU)) 
                                                                                | ((0x8000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_out_valid) 
                                                                                << 0x1bU)) 
                                                                                | ((0x4000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_out_valid) 
                                                                                << 0x1aU)) 
                                                                                | ((0x2000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_out_valid) 
                                                                                << 0x19U)) 
                                                                                | ((0x1000000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_out_valid) 
                                                                                << 0x18U)) 
                                                                                | ((0x800000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_out_valid) 
                                                                                << 0x17U)) 
                                                                                | ((0x400000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_out_valid) 
                                                                                << 0x16U)) 
                                                                                | ((0x200000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_out_valid) 
                                                                                << 0x15U)) 
                                                                                | ((0x100000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_out_valid) 
                                                                                << 0x14U)) 
                                                                                | ((0x80000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_out_valid) 
                                                                                << 0x13U)) 
                                                                                | ((0x40000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_out_valid) 
                                                                                << 0x12U)) 
                                                                                | ((0x20000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_out_valid) 
                                                                                << 0x11U)) 
                                                                                | ((0x10000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_out_valid) 
                                                                                << 0x10U)) 
                                                                                | ((0x8000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_out_valid) 
                                                                                << 0xfU)) 
                                                                                | ((0x4000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_out_valid) 
                                                                                << 0xeU)) 
                                                                                | ((0x2000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_out_valid) 
                                                                                << 0xdU)) 
                                                                                | ((0x1000U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_out_valid) 
                                                                                << 0xcU)) 
                                                                                | ((0x800U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_out_valid) 
                                                                                << 0xbU)) 
                                                                                | ((0x400U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_out_valid) 
                                                                                << 0xaU)) 
                                                                                | ((0x200U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_out_valid) 
                                                                                << 9U)) 
                                                                                | ((0x100U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_out_valid) 
                                                                                << 8U)) 
                                                                                | ((0x80U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_out_valid) 
                                                                                << 7U)) 
                                                                                | ((0x40U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_out_valid) 
                                                                                << 6U)) 
                                                                                | ((0x20U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_out_valid) 
                                                                                << 5U)) 
                                                                                | ((0x10U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_out_valid) 
                                                                                << 4U)) 
                                                                                | ((8U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_out_valid) 
                                                                                << 3U)) 
                                                                                | ((4U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_out_valid) 
                                                                                << 2U)) 
                                                                                | ((2U 
                                                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_out_valid) 
                                                                                << 1U)) 
                                                                                | (1U 
                                                                                & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_out_valid))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))))) 
                             >> 0x20U));
    __Vtemp_11[2U] = ((0x400U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_out_valid) 
                                 << 0xaU)) | ((0x200U 
                                               & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_out_valid) 
                                                  << 9U)) 
                                              | ((0x100U 
                                                  & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_out_valid) 
                                                     << 8U)) 
                                                 | ((0x80U 
                                                     & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_out_valid) 
                                                        << 7U)) 
                                                    | ((0x40U 
                                                        & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_out_valid) 
                                                           << 6U)) 
                                                       | ((0x20U 
                                                           & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_out_valid) 
                                                              << 5U)) 
                                                          | ((0x10U 
                                                              & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_out_valid) 
                                                                 << 4U)) 
                                                             | ((8U 
                                                                 & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_out_valid) 
                                                                    << 3U)) 
                                                                | ((4U 
                                                                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_out_valid) 
                                                                       << 2U)) 
                                                                   | ((2U 
                                                                       & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_out_valid) 
                                                                          << 1U)) 
                                                                      | (1U 
                                                                         & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_out_valid))))))))))));
    __Vtemp_22[2U] = ((0x200000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_out_valid) 
                                    << 0x15U)) | ((0x100000U 
                                                   & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_out_valid) 
                                                      << 0x14U)) 
                                                  | ((0x80000U 
                                                      & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_out_valid) 
                                                         << 0x13U)) 
                                                     | ((0x40000U 
                                                         & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_out_valid) 
                                                            << 0x12U)) 
                                                        | ((0x20000U 
                                                            & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_out_valid) 
                                                               << 0x11U)) 
                                                           | ((0x10000U 
                                                               & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_out_valid) 
                                                                  << 0x10U)) 
                                                              | ((0x8000U 
                                                                  & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_out_valid) 
                                                                     << 0xfU)) 
                                                                 | ((0x4000U 
                                                                     & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_out_valid) 
                                                                        << 0xeU)) 
                                                                    | ((0x2000U 
                                                                        & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_out_valid) 
                                                                           << 0xdU)) 
                                                                       | ((0x1000U 
                                                                           & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_out_valid) 
                                                                              << 0xcU)) 
                                                                          | ((0x800U 
                                                                              & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_out_valid) 
                                                                                << 0xbU)) 
                                                                             | __Vtemp_11[2U])))))))))));
    __Vtemp_43[3U] = ((0x400U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_out_valid) 
                                 << 0xaU)) | ((0x200U 
                                               & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_out_valid) 
                                                  << 9U)) 
                                              | ((0x100U 
                                                  & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_out_valid) 
                                                     << 8U)) 
                                                 | ((0x80U 
                                                     & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_out_valid) 
                                                        << 7U)) 
                                                    | ((0x40U 
                                                        & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_out_valid) 
                                                           << 6U)) 
                                                       | ((0x20U 
                                                           & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_out_valid) 
                                                              << 5U)) 
                                                          | ((0x10U 
                                                              & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_out_valid) 
                                                                 << 4U)) 
                                                             | ((8U 
                                                                 & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_out_valid) 
                                                                    << 3U)) 
                                                                | ((4U 
                                                                    & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_out_valid) 
                                                                       << 2U)) 
                                                                   | ((2U 
                                                                       & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_out_valid) 
                                                                          << 1U)) 
                                                                      | (1U 
                                                                         & (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_out_valid))))))))))));
    __Vtemp_54[3U] = ((0x200000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_out_valid) 
                                    << 0x15U)) | ((0x100000U 
                                                   & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_out_valid) 
                                                      << 0x14U)) 
                                                  | ((0x80000U 
                                                      & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_out_valid) 
                                                         << 0x13U)) 
                                                     | ((0x40000U 
                                                         & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_out_valid) 
                                                            << 0x12U)) 
                                                        | ((0x20000U 
                                                            & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_out_valid) 
                                                               << 0x11U)) 
                                                           | ((0x10000U 
                                                               & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_out_valid) 
                                                                  << 0x10U)) 
                                                              | ((0x8000U 
                                                                  & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_out_valid) 
                                                                     << 0xfU)) 
                                                                 | ((0x4000U 
                                                                     & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_out_valid) 
                                                                        << 0xeU)) 
                                                                    | ((0x2000U 
                                                                        & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_out_valid) 
                                                                           << 0xdU)) 
                                                                       | ((0x1000U 
                                                                           & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_out_valid) 
                                                                              << 0xcU)) 
                                                                          | ((0x800U 
                                                                              & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_out_valid) 
                                                                                << 0xbU)) 
                                                                             | __Vtemp_43[3U])))))))))));
    vlSelf->tb_torus128_dynamics__DOT__egress_valid[0U] 
        = __Vtemp_1[0U];
    vlSelf->tb_torus128_dynamics__DOT__egress_valid[1U] 
        = __Vtemp_1[1U];
    vlSelf->tb_torus128_dynamics__DOT__egress_valid[2U] 
        = (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_out_valid) 
            << 0x1fU) | ((0x40000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_out_valid) 
                                         << 0x1eU)) 
                         | ((0x20000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_out_valid) 
                                            << 0x1dU)) 
                            | ((0x10000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_out_valid) 
                                               << 0x1cU)) 
                               | ((0x8000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_out_valid) 
                                                 << 0x1bU)) 
                                  | ((0x4000000U & 
                                      ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_out_valid) 
                                       << 0x1aU)) | 
                                     ((0x2000000U & 
                                       ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_out_valid) 
                                        << 0x19U)) 
                                      | ((0x1000000U 
                                          & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_out_valid) 
                                             << 0x18U)) 
                                         | ((0x800000U 
                                             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_out_valid) 
                                                << 0x17U)) 
                                            | ((0x400000U 
                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_out_valid) 
                                                   << 0x16U)) 
                                               | __Vtemp_22[2U]))))))))));
    vlSelf->tb_torus128_dynamics__DOT__egress_valid[3U] 
        = (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_out_valid) 
            << 0x1fU) | ((0x40000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_out_valid) 
                                         << 0x1eU)) 
                         | ((0x20000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_out_valid) 
                                            << 0x1dU)) 
                            | ((0x10000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_out_valid) 
                                               << 0x1cU)) 
                               | ((0x8000000U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_out_valid) 
                                                 << 0x1bU)) 
                                  | ((0x4000000U & 
                                      ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_valid) 
                                       << 0x1aU)) | 
                                     ((0x2000000U & 
                                       ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_valid) 
                                        << 0x19U)) 
                                      | ((0x1000000U 
                                          & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_valid) 
                                             << 0x18U)) 
                                         | ((0x800000U 
                                             & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_out_valid) 
                                                << 0x17U)) 
                                            | ((0x400000U 
                                                & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_out_valid) 
                                                   << 0x16U)) 
                                               | __Vtemp_54[3U]))))))))));
    __Vtemp_94[0U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_out_flit[1U])) 
                               << 0x20U) | (QData)((IData)(
                                                           vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[1U] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_out_flit[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__this_out_flit[0U]))) 
                              >> 0x20U));
    __Vtemp_94[2U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_out_flit[1U])) 
                               << 0x20U) | (QData)((IData)(
                                                           vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[3U] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_out_flit[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__this_out_flit[0U]))) 
                              >> 0x20U));
    __Vtemp_94[4U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_out_flit[1U])) 
                               << 0x20U) | (QData)((IData)(
                                                           vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[5U] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_out_flit[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__this_out_flit[0U]))) 
                              >> 0x20U));
    __Vtemp_94[6U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_out_flit[1U])) 
                               << 0x20U) | (QData)((IData)(
                                                           vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[7U] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_out_flit[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__this_out_flit[0U]))) 
                              >> 0x20U));
    __Vtemp_94[8U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_out_flit[1U])) 
                               << 0x20U) | (QData)((IData)(
                                                           vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[9U] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_out_flit[1U])) 
                                << 0x20U) | (QData)((IData)(
                                                            vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__this_out_flit[0U]))) 
                              >> 0x20U));
    __Vtemp_94[0xaU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_out_flit[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0xbU] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__this_out_flit[0U]))) 
                                >> 0x20U));
    __Vtemp_94[0xcU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_out_flit[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0xdU] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__this_out_flit[0U]))) 
                                >> 0x20U));
    __Vtemp_94[0xeU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_out_flit[1U])) 
                                 << 0x20U) | (QData)((IData)(
                                                             vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0xfU] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__this_out_flit[0U]))) 
                                >> 0x20U));
    __Vtemp_94[0x10U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x11U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x12U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x13U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x14U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x15U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x16U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x17U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x18U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x19U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x1aU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x1bU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x1cU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x1dU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x1eU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x1fU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x20U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x21U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x22U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x23U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x24U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x25U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x26U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x27U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x28U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x29U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x2aU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x2bU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x2cU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x2dU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x2eU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x2fU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x30U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x31U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x32U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x33U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x34U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x35U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x36U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x37U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x38U] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x39U] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x3aU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x3bU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x3cU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x3dU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    __Vtemp_94[0x3eU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_out_flit[1U])) 
                                  << 0x20U) | (QData)((IData)(
                                                              vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_out_flit[0U]))));
    __Vtemp_94[0x3fU] = (IData)(((((QData)((IData)(
                                                   vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_out_flit[1U])) 
                                   << 0x20U) | (QData)((IData)(
                                                               vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__this_out_flit[0U]))) 
                                 >> 0x20U));
    VL_CONCAT_WWQ(2112,2048,64, __Vtemp_95, __Vtemp_94, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2176,2112,64, __Vtemp_96, __Vtemp_95, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2240,2176,64, __Vtemp_97, __Vtemp_96, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2304,2240,64, __Vtemp_98, __Vtemp_97, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2368,2304,64, __Vtemp_99, __Vtemp_98, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2432,2368,64, __Vtemp_100, __Vtemp_99, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2496,2432,64, __Vtemp_101, __Vtemp_100, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2560,2496,64, __Vtemp_102, __Vtemp_101, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2624,2560,64, __Vtemp_103, __Vtemp_102, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2688,2624,64, __Vtemp_104, __Vtemp_103, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2752,2688,64, __Vtemp_105, __Vtemp_104, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2816,2752,64, __Vtemp_106, __Vtemp_105, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2880,2816,64, __Vtemp_107, __Vtemp_106, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(2944,2880,64, __Vtemp_108, __Vtemp_107, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3008,2944,64, __Vtemp_109, __Vtemp_108, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3072,3008,64, __Vtemp_110, __Vtemp_109, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3136,3072,64, __Vtemp_111, __Vtemp_110, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3200,3136,64, __Vtemp_112, __Vtemp_111, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3264,3200,64, __Vtemp_113, __Vtemp_112, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3328,3264,64, __Vtemp_114, __Vtemp_113, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3392,3328,64, __Vtemp_115, __Vtemp_114, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3456,3392,64, __Vtemp_116, __Vtemp_115, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3520,3456,64, __Vtemp_117, __Vtemp_116, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3584,3520,64, __Vtemp_118, __Vtemp_117, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3648,3584,64, __Vtemp_119, __Vtemp_118, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3712,3648,64, __Vtemp_120, __Vtemp_119, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3776,3712,64, __Vtemp_121, __Vtemp_120, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3840,3776,64, __Vtemp_122, __Vtemp_121, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3904,3840,64, __Vtemp_123, __Vtemp_122, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(3968,3904,64, __Vtemp_124, __Vtemp_123, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4032,3968,64, __Vtemp_125, __Vtemp_124, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4096,4032,64, __Vtemp_126, __Vtemp_125, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4160,4096,64, __Vtemp_127, __Vtemp_126, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4224,4160,64, __Vtemp_128, __Vtemp_127, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4288,4224,64, __Vtemp_129, __Vtemp_128, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4352,4288,64, __Vtemp_130, __Vtemp_129, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4416,4352,64, __Vtemp_131, __Vtemp_130, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4480,4416,64, __Vtemp_132, __Vtemp_131, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4544,4480,64, __Vtemp_133, __Vtemp_132, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4608,4544,64, __Vtemp_134, __Vtemp_133, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4672,4608,64, __Vtemp_135, __Vtemp_134, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4736,4672,64, __Vtemp_136, __Vtemp_135, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4800,4736,64, __Vtemp_137, __Vtemp_136, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4864,4800,64, __Vtemp_138, __Vtemp_137, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4928,4864,64, __Vtemp_139, __Vtemp_138, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(4992,4928,64, __Vtemp_140, __Vtemp_139, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5056,4992,64, __Vtemp_141, __Vtemp_140, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5120,5056,64, __Vtemp_142, __Vtemp_141, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5184,5120,64, __Vtemp_143, __Vtemp_142, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5248,5184,64, __Vtemp_144, __Vtemp_143, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5312,5248,64, __Vtemp_145, __Vtemp_144, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5376,5312,64, __Vtemp_146, __Vtemp_145, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5440,5376,64, __Vtemp_147, __Vtemp_146, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5504,5440,64, __Vtemp_148, __Vtemp_147, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5568,5504,64, __Vtemp_149, __Vtemp_148, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5632,5568,64, __Vtemp_150, __Vtemp_149, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5696,5632,64, __Vtemp_151, __Vtemp_150, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5760,5696,64, __Vtemp_152, __Vtemp_151, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5824,5760,64, __Vtemp_153, __Vtemp_152, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5888,5824,64, __Vtemp_154, __Vtemp_153, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(5952,5888,64, __Vtemp_155, __Vtemp_154, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6016,5952,64, __Vtemp_156, __Vtemp_155, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6080,6016,64, __Vtemp_157, __Vtemp_156, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6144,6080,64, __Vtemp_158, __Vtemp_157, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6208,6144,64, __Vtemp_159, __Vtemp_158, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6272,6208,64, __Vtemp_160, __Vtemp_159, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6336,6272,64, __Vtemp_161, __Vtemp_160, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6400,6336,64, __Vtemp_162, __Vtemp_161, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6464,6400,64, __Vtemp_163, __Vtemp_162, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6528,6464,64, __Vtemp_164, __Vtemp_163, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6592,6528,64, __Vtemp_165, __Vtemp_164, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6656,6592,64, __Vtemp_166, __Vtemp_165, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6720,6656,64, __Vtemp_167, __Vtemp_166, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6784,6720,64, __Vtemp_168, __Vtemp_167, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6848,6784,64, __Vtemp_169, __Vtemp_168, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6912,6848,64, __Vtemp_170, __Vtemp_169, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(6976,6912,64, __Vtemp_171, __Vtemp_170, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7040,6976,64, __Vtemp_172, __Vtemp_171, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7104,7040,64, __Vtemp_173, __Vtemp_172, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7168,7104,64, __Vtemp_174, __Vtemp_173, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7232,7168,64, __Vtemp_175, __Vtemp_174, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7296,7232,64, __Vtemp_176, __Vtemp_175, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7360,7296,64, __Vtemp_177, __Vtemp_176, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7424,7360,64, __Vtemp_178, __Vtemp_177, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7488,7424,64, __Vtemp_179, __Vtemp_178, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7552,7488,64, __Vtemp_180, __Vtemp_179, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7616,7552,64, __Vtemp_181, __Vtemp_180, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7680,7616,64, __Vtemp_182, __Vtemp_181, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7744,7680,64, __Vtemp_183, __Vtemp_182, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7808,7744,64, __Vtemp_184, __Vtemp_183, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7872,7808,64, __Vtemp_185, __Vtemp_184, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(7936,7872,64, __Vtemp_186, __Vtemp_185, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(8000,7936,64, __Vtemp_187, __Vtemp_186, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(8064,8000,64, __Vtemp_188, __Vtemp_187, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(8128,8064,64, __Vtemp_189, __Vtemp_188, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__this_out_flit[0U]))));
    VL_CONCAT_WWQ(8192,8128,64, vlSelf->tb_torus128_dynamics__DOT__egress_flit, __Vtemp_189, 
                  (((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_out_flit[1U])) 
                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__this_out_flit[0U]))));
    __Vtemp_251[0U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__q_occ;
    __Vtemp_251[1U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__q_occ;
    __Vtemp_251[2U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__q_occ;
    __Vtemp_251[3U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__q_occ;
    __Vtemp_251[4U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__q_occ;
    __Vtemp_251[5U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__q_occ;
    __Vtemp_251[6U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__q_occ;
    __Vtemp_251[7U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__q_occ;
    __Vtemp_251[8U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__q_occ;
    __Vtemp_251[9U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__q_occ;
    __Vtemp_251[0xaU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__q_occ;
    __Vtemp_251[0xbU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__q_occ;
    __Vtemp_251[0xcU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__q_occ;
    __Vtemp_251[0xdU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__q_occ;
    __Vtemp_251[0xeU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__q_occ;
    __Vtemp_251[0xfU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__q_occ;
    __Vtemp_251[0x10U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__q_occ;
    __Vtemp_251[0x11U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__q_occ;
    __Vtemp_251[0x12U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__q_occ;
    __Vtemp_251[0x13U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__q_occ;
    __Vtemp_251[0x14U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__q_occ;
    __Vtemp_251[0x15U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__q_occ;
    __Vtemp_251[0x16U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__q_occ;
    __Vtemp_251[0x17U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__q_occ;
    __Vtemp_251[0x18U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__q_occ;
    __Vtemp_251[0x19U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__q_occ;
    __Vtemp_251[0x1aU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__q_occ;
    __Vtemp_251[0x1bU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__q_occ;
    __Vtemp_251[0x1cU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__q_occ;
    __Vtemp_251[0x1dU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__q_occ;
    __Vtemp_251[0x1eU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__q_occ;
    __Vtemp_251[0x1fU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__q_occ;
    __Vtemp_251[0x20U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__q_occ;
    __Vtemp_251[0x21U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__q_occ;
    __Vtemp_251[0x22U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__q_occ;
    __Vtemp_251[0x23U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__q_occ;
    __Vtemp_251[0x24U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__q_occ;
    __Vtemp_251[0x25U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__q_occ;
    __Vtemp_251[0x26U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__q_occ;
    __Vtemp_251[0x27U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__q_occ;
    __Vtemp_251[0x28U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__q_occ;
    __Vtemp_251[0x29U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__q_occ;
    __Vtemp_251[0x2aU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__q_occ;
    __Vtemp_251[0x2bU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__q_occ;
    __Vtemp_251[0x2cU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__q_occ;
    __Vtemp_251[0x2dU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__q_occ;
    __Vtemp_251[0x2eU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__q_occ;
    __Vtemp_251[0x2fU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__q_occ;
    __Vtemp_251[0x30U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__q_occ;
    __Vtemp_251[0x31U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__q_occ;
    __Vtemp_251[0x32U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__q_occ;
    __Vtemp_251[0x33U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__q_occ;
    __Vtemp_251[0x34U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__q_occ;
    __Vtemp_251[0x35U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__q_occ;
    __Vtemp_251[0x36U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__q_occ;
    __Vtemp_251[0x37U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__q_occ;
    __Vtemp_251[0x38U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__q_occ;
    __Vtemp_251[0x39U] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__q_occ;
    __Vtemp_251[0x3aU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__q_occ;
    __Vtemp_251[0x3bU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__q_occ;
    __Vtemp_251[0x3cU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__q_occ;
    __Vtemp_251[0x3dU] = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__q_occ;
    __Vtemp_251[0x3eU] = (IData)((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__q_occ)) 
                                   << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__q_occ))));
    __Vtemp_251[0x3fU] = (IData)(((((QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__q_occ)) 
                                    << 0x20U) | (QData)((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__q_occ))) 
                                  >> 0x20U));
    VL_CONCAT_WWI(2080,2048,32, __Vtemp_252, __Vtemp_251, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__q_occ);
    VL_CONCAT_WWI(2112,2080,32, __Vtemp_253, __Vtemp_252, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__q_occ);
    VL_CONCAT_WWI(2144,2112,32, __Vtemp_254, __Vtemp_253, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__q_occ);
    VL_CONCAT_WWI(2176,2144,32, __Vtemp_255, __Vtemp_254, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__q_occ);
    VL_CONCAT_WWI(2208,2176,32, __Vtemp_256, __Vtemp_255, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__q_occ);
    VL_CONCAT_WWI(2240,2208,32, __Vtemp_257, __Vtemp_256, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__q_occ);
    VL_CONCAT_WWI(2272,2240,32, __Vtemp_258, __Vtemp_257, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__q_occ);
    VL_CONCAT_WWI(2304,2272,32, __Vtemp_259, __Vtemp_258, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__q_occ);
    VL_CONCAT_WWI(2336,2304,32, __Vtemp_260, __Vtemp_259, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__q_occ);
    VL_CONCAT_WWI(2368,2336,32, __Vtemp_261, __Vtemp_260, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__q_occ);
    VL_CONCAT_WWI(2400,2368,32, __Vtemp_262, __Vtemp_261, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__q_occ);
    VL_CONCAT_WWI(2432,2400,32, __Vtemp_263, __Vtemp_262, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__q_occ);
    VL_CONCAT_WWI(2464,2432,32, __Vtemp_264, __Vtemp_263, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__q_occ);
    VL_CONCAT_WWI(2496,2464,32, __Vtemp_265, __Vtemp_264, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__q_occ);
    VL_CONCAT_WWI(2528,2496,32, __Vtemp_266, __Vtemp_265, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__q_occ);
    VL_CONCAT_WWI(2560,2528,32, __Vtemp_267, __Vtemp_266, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__q_occ);
    VL_CONCAT_WWI(2592,2560,32, __Vtemp_268, __Vtemp_267, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__q_occ);
    VL_CONCAT_WWI(2624,2592,32, __Vtemp_269, __Vtemp_268, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__q_occ);
    VL_CONCAT_WWI(2656,2624,32, __Vtemp_270, __Vtemp_269, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__q_occ);
    VL_CONCAT_WWI(2688,2656,32, __Vtemp_271, __Vtemp_270, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__q_occ);
    VL_CONCAT_WWI(2720,2688,32, __Vtemp_272, __Vtemp_271, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__q_occ);
    VL_CONCAT_WWI(2752,2720,32, __Vtemp_273, __Vtemp_272, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__q_occ);
    VL_CONCAT_WWI(2784,2752,32, __Vtemp_274, __Vtemp_273, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__q_occ);
    VL_CONCAT_WWI(2816,2784,32, __Vtemp_275, __Vtemp_274, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__q_occ);
    VL_CONCAT_WWI(2848,2816,32, __Vtemp_276, __Vtemp_275, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__q_occ);
    VL_CONCAT_WWI(2880,2848,32, __Vtemp_277, __Vtemp_276, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__q_occ);
    VL_CONCAT_WWI(2912,2880,32, __Vtemp_278, __Vtemp_277, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__q_occ);
    VL_CONCAT_WWI(2944,2912,32, __Vtemp_279, __Vtemp_278, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__q_occ);
    VL_CONCAT_WWI(2976,2944,32, __Vtemp_280, __Vtemp_279, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__q_occ);
    VL_CONCAT_WWI(3008,2976,32, __Vtemp_281, __Vtemp_280, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__q_occ);
    VL_CONCAT_WWI(3040,3008,32, __Vtemp_282, __Vtemp_281, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__q_occ);
    VL_CONCAT_WWI(3072,3040,32, __Vtemp_283, __Vtemp_282, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__q_occ);
    VL_CONCAT_WWI(3104,3072,32, __Vtemp_284, __Vtemp_283, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__q_occ);
    VL_CONCAT_WWI(3136,3104,32, __Vtemp_285, __Vtemp_284, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__q_occ);
    VL_CONCAT_WWI(3168,3136,32, __Vtemp_286, __Vtemp_285, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__q_occ);
    VL_CONCAT_WWI(3200,3168,32, __Vtemp_287, __Vtemp_286, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__q_occ);
    VL_CONCAT_WWI(3232,3200,32, __Vtemp_288, __Vtemp_287, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__q_occ);
    VL_CONCAT_WWI(3264,3232,32, __Vtemp_289, __Vtemp_288, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__q_occ);
    VL_CONCAT_WWI(3296,3264,32, __Vtemp_290, __Vtemp_289, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__q_occ);
    VL_CONCAT_WWI(3328,3296,32, __Vtemp_291, __Vtemp_290, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__q_occ);
    VL_CONCAT_WWI(3360,3328,32, __Vtemp_292, __Vtemp_291, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__q_occ);
    VL_CONCAT_WWI(3392,3360,32, __Vtemp_293, __Vtemp_292, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__q_occ);
    VL_CONCAT_WWI(3424,3392,32, __Vtemp_294, __Vtemp_293, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__q_occ);
    VL_CONCAT_WWI(3456,3424,32, __Vtemp_295, __Vtemp_294, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__q_occ);
    VL_CONCAT_WWI(3488,3456,32, __Vtemp_296, __Vtemp_295, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__q_occ);
    VL_CONCAT_WWI(3520,3488,32, __Vtemp_297, __Vtemp_296, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__q_occ);
    VL_CONCAT_WWI(3552,3520,32, __Vtemp_298, __Vtemp_297, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__q_occ);
    VL_CONCAT_WWI(3584,3552,32, __Vtemp_299, __Vtemp_298, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__q_occ);
    VL_CONCAT_WWI(3616,3584,32, __Vtemp_300, __Vtemp_299, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__q_occ);
    VL_CONCAT_WWI(3648,3616,32, __Vtemp_301, __Vtemp_300, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__q_occ);
    VL_CONCAT_WWI(3680,3648,32, __Vtemp_302, __Vtemp_301, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__q_occ);
    VL_CONCAT_WWI(3712,3680,32, __Vtemp_303, __Vtemp_302, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__q_occ);
    VL_CONCAT_WWI(3744,3712,32, __Vtemp_304, __Vtemp_303, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__q_occ);
    VL_CONCAT_WWI(3776,3744,32, __Vtemp_305, __Vtemp_304, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__q_occ);
    VL_CONCAT_WWI(3808,3776,32, __Vtemp_306, __Vtemp_305, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__q_occ);
    VL_CONCAT_WWI(3840,3808,32, __Vtemp_307, __Vtemp_306, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__q_occ);
    VL_CONCAT_WWI(3872,3840,32, __Vtemp_308, __Vtemp_307, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__q_occ);
    VL_CONCAT_WWI(3904,3872,32, __Vtemp_309, __Vtemp_308, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__q_occ);
    VL_CONCAT_WWI(3936,3904,32, __Vtemp_310, __Vtemp_309, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__q_occ);
    VL_CONCAT_WWI(3968,3936,32, __Vtemp_311, __Vtemp_310, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__q_occ);
    VL_CONCAT_WWI(4000,3968,32, __Vtemp_312, __Vtemp_311, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__q_occ);
    VL_CONCAT_WWI(4032,4000,32, __Vtemp_313, __Vtemp_312, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__q_occ);
    VL_CONCAT_WWI(4064,4032,32, __Vtemp_314, __Vtemp_313, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__q_occ);
    VL_CONCAT_WWI(4096,4064,32, vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat, __Vtemp_314, vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__q_occ);
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xfffffff8U & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
               << 2U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                          << 1U) | (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xffffffc7U & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xfffffff8U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 5U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 4U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 3U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xfffffe3fU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xffffffc0U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 8U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 7U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 6U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xfffff1ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xfffffe00U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xbU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0xaU) 
                                          | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 9U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xffff8fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xfffff000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xeU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0xdU) 
                                          | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 0xcU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xfffc7fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xffff8000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x11U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x10U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0xfU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xffe3ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xfffc0000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x14U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x13U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x12U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xff1fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xffe00000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x17U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x16U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x15U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xf8ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xff000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1aU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x19U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x18U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0xc7ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xf8000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1dU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x1cU) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x1bU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U] 
        = ((0x3fffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[0U]) 
           | (0xc0000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1fU) | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0x1eU))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xfffffffeU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0x3fffffffU & ((0x3fffffffU & (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                             | ((0x3fffffffU & ((0U 
                                                 != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                >> 1U)) 
                                | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                   >> 2U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xfffffff1U & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xfffffffeU & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 3U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 2U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 1U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xffffff8fU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xfffffff0U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 6U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 5U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 4U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xfffffc7fU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xffffff80U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 9U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 8U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 7U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xffffe3ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xfffffc00U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xcU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0xbU) 
                                          | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 0xaU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xffff1fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xffffe000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xfU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0xeU) 
                                          | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 0xdU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xfff8ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xffff0000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x12U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x11U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x10U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xffc7ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xfff80000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x15U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x14U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x13U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xfe3fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xffc00000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x18U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x17U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x16U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0xf1ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xfe000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1bU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x1aU) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x19U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0x8fffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | (0xf0000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1eU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x1dU) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x1cU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U] 
        = ((0x7fffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[1U]) 
           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
              << 0x1fU));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xfffffffcU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0x7fffffffU & ((0x7ffffffeU & ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 1U)) 
                             | ((0x7fffffffU & (0U 
                                                != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy)) 
                                | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                   >> 1U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xffffffe3U & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xfffffffcU & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 4U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 3U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 2U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xffffff1fU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xffffffe0U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 7U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 6U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 5U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xfffff8ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xffffff00U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xaU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 9U) | 
                                          ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 8U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xffffc7ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xfffff800U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xdU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0xcU) 
                                          | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 0xbU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xfffe3fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xffffc000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x10U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0xfU) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0xeU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xfff1ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xfffe0000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x13U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x12U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x11U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xff8fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xfff00000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x16U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x15U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x14U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xfc7fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xff800000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x19U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x18U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x17U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0xe3ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xfc000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1cU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x1bU) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x1aU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U] 
        = ((0x1fffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[2U]) 
           | (0xe0000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1fU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x1eU) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x1dU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xfffffff8U & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
               << 2U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                          << 1U) | (0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xffffffc7U & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xfffffff8U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 5U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 4U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 3U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xfffffe3fU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xffffffc0U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 8U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                         << 7U) | (
                                                   (0U 
                                                    != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                                   << 6U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xfffff1ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xfffffe00U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xbU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0xaU) 
                                          | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 9U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xffff8fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xfffff000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0xeU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0xdU) 
                                          | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                             << 0xcU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xfffc7fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xffff8000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x11U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x10U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0xfU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xffe3ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xfffc0000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x14U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x13U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x12U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xff1fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xffe00000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x17U) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x16U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x15U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xf8ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xff000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1aU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x19U) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x18U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0xc7ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xf8000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1dU) | (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                            << 0x1cU) 
                                           | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                              << 0x1bU)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U] 
        = ((0x3fffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_local_has_flit[3U]) 
           | (0xc0000000U & (((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                              << 0x1fU) | ((0U != vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT____Vcellout__G_INQ__BRA__0__KET____DOT__u_inq__occupancy) 
                                           << 0x1eU))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__service_class_is_vip) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__service_class_is_vip) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__service_class_is_vip) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__service_class_is_vip)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__service_class_is_vip) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[0U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__service_class_is_vip) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__service_class_is_vip) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__service_class_is_vip) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__service_class_is_vip)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__service_class_is_vip) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[1U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__service_class_is_vip) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__service_class_is_vip) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__service_class_is_vip) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__service_class_is_vip)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__service_class_is_vip) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[2U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__service_class_is_vip) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__service_class_is_vip) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__service_class_is_vip) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__service_class_is_vip)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__service_class_is_vip) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__service_class_is_vip) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__service_class_is_vip) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_class_is_vip[3U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__service_class_is_vip) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__service_class_is_vip) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__service_class_is_vip) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__service_class_is_vip) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__grant_valid) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__grant_valid) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__grant_valid) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__grant_valid)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__grant_valid) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__grant_valid) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__grant_valid) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__grant_valid) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__grant_valid) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__grant_valid) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__grant_valid) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__grant_valid) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[0U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__grant_valid) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__grant_valid) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__grant_valid) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__grant_valid)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__grant_valid) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__grant_valid) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__grant_valid) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__grant_valid) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__grant_valid) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__grant_valid) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__grant_valid) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__grant_valid) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[1U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__grant_valid) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__grant_valid) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__grant_valid) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__grant_valid)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__grant_valid) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__grant_valid) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__grant_valid) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__grant_valid) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__grant_valid) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__grant_valid) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__grant_valid) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__grant_valid) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[2U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__grant_valid) 
               << 3U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__grant_valid) 
                          << 2U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__grant_valid) 
                                     << 1U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__grant_valid)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xffffff0fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__grant_valid) 
                              << 7U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__grant_valid) 
                                         << 6U) | (
                                                   ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__grant_valid) 
                                                    << 5U) 
                                                   | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__grant_valid) 
                                                      << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xfffff0ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xbU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__grant_valid) 
                                              << 9U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__grant_valid) 
                                                << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xffff0fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__grant_valid) 
                              << 0xfU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__grant_valid) 
                                           << 0xeU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__grant_valid) 
                                              << 0xdU) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__grant_valid) 
                                                << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xfff0ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x13U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x11U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xff0fffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x17U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x15U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xf0ffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1bU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x19U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x18U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_valid[3U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__grant_valid) 
                              << 0x1fU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__grant_valid) 
                                            << 0x1eU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__grant_valid) 
                                               << 0x1dU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__grant_valid) 
                                                 << 0x1cU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0U] 
        = ((0xfffff000U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__3__KET____DOT__u_router__DOT__grant_vc) 
               << 9U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__2__KET____DOT__u_router__DOT__grant_vc) 
                          << 6U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__1__KET____DOT__u_router__DOT__grant_vc) 
                                     << 3U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__0__KET____DOT__u_router__DOT__grant_vc)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0U] 
        = ((0xff000fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__7__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x15U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__6__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__5__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xfU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__4__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0U] 
        = ((0xffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1eU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1bU) 
                                           | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__grant_vc) 
                                              << 0x18U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U]) 
           | (0xffffffU & ((0xfffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__11__KET____DOT__u_router__DOT__grant_vc) 
                                         << 1U)) | 
                           ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__10__KET____DOT__u_router__DOT__grant_vc) 
                                          >> 2U)) | 
                            ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__9__KET____DOT__u_router__DOT__grant_vc) 
                                           >> 5U)) 
                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__8__KET____DOT__u_router__DOT__grant_vc) 
                                >> 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U] 
        = ((0xffff000fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__15__KET____DOT__u_router__DOT__grant_vc) 
                              << 0xdU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__14__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__13__KET____DOT__u_router__DOT__grant_vc) 
                                              << 7U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__12__KET____DOT__u_router__DOT__grant_vc) 
                                                << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U] 
        = ((0xf000ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__19__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x19U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__18__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__17__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x13U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__16__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[1U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1fU) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0x1cU))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[2U] 
        = ((0xffffff00U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[2U]) 
           | (0xfffffffU & ((0xfffffe0U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__23__KET____DOT__u_router__DOT__grant_vc) 
                                           << 5U)) 
                            | ((0xffffffcU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__22__KET____DOT__u_router__DOT__grant_vc) 
                                              << 2U)) 
                               | ((0xfffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__21__KET____DOT__u_router__DOT__grant_vc) 
                                                 >> 1U)) 
                                  | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__20__KET____DOT__u_router__DOT__grant_vc) 
                                     >> 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[2U] 
        = ((0xfff000ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[2U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__27__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x11U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__26__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0xeU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__25__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xbU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__24__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[2U] 
        = ((0xfffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[2U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__31__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1dU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__30__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__29__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x17U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__28__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[3U] 
        = ((0xfffff000U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[3U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__35__KET____DOT__u_router__DOT__grant_vc) 
               << 9U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__34__KET____DOT__u_router__DOT__grant_vc) 
                          << 6U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__33__KET____DOT__u_router__DOT__grant_vc) 
                                     << 3U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__32__KET____DOT__u_router__DOT__grant_vc)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[3U] 
        = ((0xff000fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[3U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__39__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x15U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__38__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__37__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xfU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__36__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[3U] 
        = ((0xffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[3U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1eU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1bU) 
                                           | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__grant_vc) 
                                              << 0x18U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U]) 
           | (0xffffffU & ((0xfffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__43__KET____DOT__u_router__DOT__grant_vc) 
                                         << 1U)) | 
                           ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__42__KET____DOT__u_router__DOT__grant_vc) 
                                          >> 2U)) | 
                            ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__41__KET____DOT__u_router__DOT__grant_vc) 
                                           >> 5U)) 
                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__40__KET____DOT__u_router__DOT__grant_vc) 
                                >> 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U] 
        = ((0xffff000fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__47__KET____DOT__u_router__DOT__grant_vc) 
                              << 0xdU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__46__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__45__KET____DOT__u_router__DOT__grant_vc) 
                                              << 7U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__44__KET____DOT__u_router__DOT__grant_vc) 
                                                << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U] 
        = ((0xf000ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__51__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x19U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__50__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__49__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x13U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__48__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[4U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1fU) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0x1cU))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[5U] 
        = ((0xffffff00U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[5U]) 
           | (0xfffffffU & ((0xfffffe0U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__55__KET____DOT__u_router__DOT__grant_vc) 
                                           << 5U)) 
                            | ((0xffffffcU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__54__KET____DOT__u_router__DOT__grant_vc) 
                                              << 2U)) 
                               | ((0xfffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__53__KET____DOT__u_router__DOT__grant_vc) 
                                                 >> 1U)) 
                                  | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__52__KET____DOT__u_router__DOT__grant_vc) 
                                     >> 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[5U] 
        = ((0xfff000ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[5U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__59__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x11U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__58__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0xeU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__57__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xbU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__56__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[5U] 
        = ((0xfffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[5U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__63__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1dU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__62__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__61__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x17U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__60__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[6U] 
        = ((0xfffff000U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[6U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__67__KET____DOT__u_router__DOT__grant_vc) 
               << 9U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__66__KET____DOT__u_router__DOT__grant_vc) 
                          << 6U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__65__KET____DOT__u_router__DOT__grant_vc) 
                                     << 3U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__64__KET____DOT__u_router__DOT__grant_vc)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[6U] 
        = ((0xff000fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[6U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__71__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x15U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__70__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__69__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xfU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__68__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[6U] 
        = ((0xffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[6U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1eU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1bU) 
                                           | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__grant_vc) 
                                              << 0x18U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U]) 
           | (0xffffffU & ((0xfffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__75__KET____DOT__u_router__DOT__grant_vc) 
                                         << 1U)) | 
                           ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__74__KET____DOT__u_router__DOT__grant_vc) 
                                          >> 2U)) | 
                            ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__73__KET____DOT__u_router__DOT__grant_vc) 
                                           >> 5U)) 
                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__72__KET____DOT__u_router__DOT__grant_vc) 
                                >> 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U] 
        = ((0xffff000fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__79__KET____DOT__u_router__DOT__grant_vc) 
                              << 0xdU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__78__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__77__KET____DOT__u_router__DOT__grant_vc) 
                                              << 7U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__76__KET____DOT__u_router__DOT__grant_vc) 
                                                << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U] 
        = ((0xf000ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__83__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x19U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__82__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__81__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x13U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__80__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[7U]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1fU) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0x1cU))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[8U] 
        = ((0xffffff00U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[8U]) 
           | (0xfffffffU & ((0xfffffe0U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__87__KET____DOT__u_router__DOT__grant_vc) 
                                           << 5U)) 
                            | ((0xffffffcU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__86__KET____DOT__u_router__DOT__grant_vc) 
                                              << 2U)) 
                               | ((0xfffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__85__KET____DOT__u_router__DOT__grant_vc) 
                                                 >> 1U)) 
                                  | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__84__KET____DOT__u_router__DOT__grant_vc) 
                                     >> 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[8U] 
        = ((0xfff000ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[8U]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__91__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x11U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__90__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0xeU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__89__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xbU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__88__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[8U] 
        = ((0xfffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[8U]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__95__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1dU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__94__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__93__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x17U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__92__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[9U] 
        = ((0xfffff000U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[9U]) 
           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__99__KET____DOT__u_router__DOT__grant_vc) 
               << 9U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__98__KET____DOT__u_router__DOT__grant_vc) 
                          << 6U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__97__KET____DOT__u_router__DOT__grant_vc) 
                                     << 3U) | (IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__96__KET____DOT__u_router__DOT__grant_vc)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[9U] 
        = ((0xff000fffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[9U]) 
           | (0xfffff000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__103__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x15U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__102__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x12U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__101__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xfU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__100__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0xcU))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[9U] 
        = ((0xffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[9U]) 
           | (0xff000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1eU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1bU) 
                                           | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__grant_vc) 
                                              << 0x18U)))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU] 
        = ((0xfffffff0U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU]) 
           | (0xffffffU & ((0xfffffeU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__107__KET____DOT__u_router__DOT__grant_vc) 
                                         << 1U)) | 
                           ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__106__KET____DOT__u_router__DOT__grant_vc) 
                                          >> 2U)) | 
                            ((0xffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__105__KET____DOT__u_router__DOT__grant_vc) 
                                           >> 5U)) 
                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__104__KET____DOT__u_router__DOT__grant_vc) 
                                >> 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU] 
        = ((0xffff000fU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU]) 
           | (0xfffffff0U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__111__KET____DOT__u_router__DOT__grant_vc) 
                              << 0xdU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__110__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0xaU) 
                                          | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__109__KET____DOT__u_router__DOT__grant_vc) 
                                              << 7U) 
                                             | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__108__KET____DOT__u_router__DOT__grant_vc) 
                                                << 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU] 
        = ((0xf000ffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU]) 
           | (0xffff0000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__115__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x19U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__114__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x16U) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__113__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x13U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__112__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x10U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU] 
        = ((0xfffffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xaU]) 
           | (0xf0000000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1fU) | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__grant_vc) 
                                           << 0x1cU))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xbU] 
        = ((0xffffff00U & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xbU]) 
           | (0xfffffffU & ((0xfffffe0U & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__119__KET____DOT__u_router__DOT__grant_vc) 
                                           << 5U)) 
                            | ((0xffffffcU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__118__KET____DOT__u_router__DOT__grant_vc) 
                                              << 2U)) 
                               | ((0xfffffffU & ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__117__KET____DOT__u_router__DOT__grant_vc) 
                                                 >> 1U)) 
                                  | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__116__KET____DOT__u_router__DOT__grant_vc) 
                                     >> 4U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xbU] 
        = ((0xfff000ffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xbU]) 
           | (0xffffff00U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__123__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x11U) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__122__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0xeU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__121__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0xbU) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__120__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 8U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xbU] 
        = ((0xfffffU & vlSelf->tb_torus128_dynamics__DOT__dbg_grant_vc_flat[0xbU]) 
           | (0xfff00000U & (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__127__KET____DOT__u_router__DOT__grant_vc) 
                              << 0x1dU) | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__126__KET____DOT__u_router__DOT__grant_vc) 
                                            << 0x1aU) 
                                           | (((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__125__KET____DOT__u_router__DOT__grant_vc) 
                                               << 0x17U) 
                                              | ((IData)(vlSelf->tb_torus128_dynamics__DOT__dut__DOT__G_RTR__BRA__124__KET____DOT__u_router__DOT__grant_vc) 
                                                 << 0x14U))))));
    vlSelf->tb_torus128_dynamics__DOT__dbg_total_q_occ = 0U;
    vlSelf->tb_torus128_dynamics__DOT__dbg_max_q_occ = 0U;
    tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i = 0U;
    while (VL_GTS_III(32, 0x80U, tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i)) {
        vlSelf->tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__tmp 
            = (((0U == (0x1fU & VL_MULS_III(32, (IData)(0x20U), tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i)))
                 ? 0U : (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                         (((IData)(0x1fU) + (0xfffU 
                                             & VL_MULS_III(32, (IData)(0x20U), tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i))) 
                          >> 5U)] << ((IData)(0x20U) 
                                      - (0x1fU & VL_MULS_III(32, (IData)(0x20U), tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i))))) 
               | (vlSelf->tb_torus128_dynamics__DOT__dbg_q_occ_flat[
                  (0x7fU & (VL_MULS_III(32, (IData)(0x20U), tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i) 
                            >> 5U))] >> (0x1fU & VL_MULS_III(32, (IData)(0x20U), tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i))));
        vlSelf->tb_torus128_dynamics__DOT__dbg_total_q_occ 
            = (vlSelf->tb_torus128_dynamics__DOT__dbg_total_q_occ 
               + vlSelf->tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__tmp);
        if ((vlSelf->tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__tmp 
             > vlSelf->tb_torus128_dynamics__DOT__dbg_max_q_occ)) {
            vlSelf->tb_torus128_dynamics__DOT__dbg_max_q_occ 
                = vlSelf->tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__tmp;
        }
        tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i 
            = ((IData)(1U) + tb_torus128_dynamics__DOT__dut__DOT__u_mon__DOT__i);
    }
}

void Vtb_torus128_dynamics___024root___nba_sequent__TOP__0(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__1(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__2(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__3(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__4(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__5(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__6(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__7(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__8(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__9(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__10(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__11(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__12(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__13(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__14(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__15(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__16(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__17(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__18(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__19(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__20(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__21(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__22(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__23(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__24(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__25(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__26(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__27(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__28(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__29(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__30(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__31(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__32(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__33(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__34(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__35(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__36(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__37(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__38(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__39(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__40(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__41(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__42(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__43(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__44(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__45(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__46(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__47(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__48(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__49(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__50(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__51(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__52(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__53(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__54(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__55(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__56(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__57(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__58(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__59(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__60(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__61(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__62(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__63(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__64(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__65(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__66(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__67(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__68(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__69(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__70(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__71(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__72(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__73(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__74(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__75(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__76(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__77(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__78(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__79(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__80(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__81(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__82(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__83(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___nba_sequent__TOP__84(Vtb_torus128_dynamics___024root* vlSelf);

void Vtb_torus128_dynamics___024root___eval_nba(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__0(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__1(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__2(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__3(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__4(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__5(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__6(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__7(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__8(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__9(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__10(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__11(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__12(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__13(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__14(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__15(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__16(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__17(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__18(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__19(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__20(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__21(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__22(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__23(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__24(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__25(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__26(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__27(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__28(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__29(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__30(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__31(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__32(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__33(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__34(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__35(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__36(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__37(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__38(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__39(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__40(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__41(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__42(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__43(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__44(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__45(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__46(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__47(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__48(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__49(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__50(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__51(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__52(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__53(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__54(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__55(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__56(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__57(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__58(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__59(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__60(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__61(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__62(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__63(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__64(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__65(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__66(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__67(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__68(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__69(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__70(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__71(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__72(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__73(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__74(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__75(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__76(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__77(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__78(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__79(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__80(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__81(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__82(vlSelf);
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__83(vlSelf);
    }
    if ((2ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__84(vlSelf);
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vtb_torus128_dynamics___024root___nba_sequent__TOP__85(vlSelf);
    }
}

void Vtb_torus128_dynamics___024root___timing_resume(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___timing_resume\n"); );
    // Body
    if ((2ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h1d117d69__0.resume("@(posedge tb_torus128_dynamics.clk)");
    }
    if ((8ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VtrigSched_h4cad6458__0.resume("@([changed] tb_torus128_dynamics.rst_n)");
    }
    if ((4ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vtb_torus128_dynamics___024root___timing_commit(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___timing_commit\n"); );
    // Body
    if ((! (2ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h1d117d69__0.commit("@(posedge tb_torus128_dynamics.clk)");
    }
    if ((! (8ULL & vlSelf->__VactTriggered.word(0U)))) {
        vlSelf->__VtrigSched_h4cad6458__0.commit("@([changed] tb_torus128_dynamics.rst_n)");
    }
}

void Vtb_torus128_dynamics___024root___eval_triggers__act(Vtb_torus128_dynamics___024root* vlSelf);
void Vtb_torus128_dynamics___024root___eval_act(Vtb_torus128_dynamics___024root* vlSelf);

bool Vtb_torus128_dynamics___024root___eval_phase__act(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_torus128_dynamics___024root___eval_triggers__act(vlSelf);
    Vtb_torus128_dynamics___024root___timing_commit(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vtb_torus128_dynamics___024root___timing_resume(vlSelf);
        Vtb_torus128_dynamics___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_torus128_dynamics___024root___eval_phase__nba(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_torus128_dynamics___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_torus128_dynamics___024root___dump_triggers__nba(Vtb_torus128_dynamics___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_torus128_dynamics___024root___dump_triggers__act(Vtb_torus128_dynamics___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_torus128_dynamics___024root___eval(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_torus128_dynamics___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/tb_torus128_dynamics.sv", 4, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_torus128_dynamics___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/tb_torus128_dynamics.sv", 4, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vtb_torus128_dynamics___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vtb_torus128_dynamics___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_torus128_dynamics___024root___eval_debug_assertions(Vtb_torus128_dynamics___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vtb_torus128_dynamics__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_torus128_dynamics___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
