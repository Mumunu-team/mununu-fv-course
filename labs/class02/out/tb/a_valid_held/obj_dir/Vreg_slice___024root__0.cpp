// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreg_slice.h for the primary calling header

#include "Vreg_slice__pch.h"

bool Vreg_slice___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___trigger_anySet__ico\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_slice___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vreg_slice___024root___eval_phase__ico(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_phase__ico\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__ico
        vlSelfRef.__VicoTriggered[1U] = ((0xfffffffffffffffeULL 
                                          & vlSelfRef.__VicoTriggered[1U]) 
                                         | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
        vlSelfRef.__VicoTriggered[0U] = (QData)((IData)(
                                                        ((((IData)(vlSelfRef.ready_i) 
                                                           != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__ready_i__0)) 
                                                          << 4U) 
                                                         | (((((IData)(vlSelfRef.data_i) 
                                                               != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__data_i__0)) 
                                                              << 3U) 
                                                             | (((IData)(vlSelfRef.valid_i) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__valid_i__0)) 
                                                                << 2U)) 
                                                            | ((((IData)(vlSelfRef.rst_ni) 
                                                                 != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0)) 
                                                                << 1U) 
                                                               | ((IData)(vlSelfRef.clk_i) 
                                                                  != (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
        vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 
            = vlSelfRef.rst_ni;
        vlSelfRef.__Vtrigprevexpr___TOP__valid_i__0 
            = vlSelfRef.valid_i;
        vlSelfRef.__Vtrigprevexpr___TOP__data_i__0 
            = vlSelfRef.data_i;
        vlSelfRef.__Vtrigprevexpr___TOP__ready_i__0 
            = vlSelfRef.ready_i;
        if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VicoDidInit)))))) {
            vlSelfRef.__VicoDidInit = 1U;
            vlSelfRef.__VicoTriggered[0U] = (1ULL | vlSelfRef.__VicoTriggered[0U]);
            vlSelfRef.__VicoTriggered[0U] = (2ULL | vlSelfRef.__VicoTriggered[0U]);
            vlSelfRef.__VicoTriggered[0U] = (4ULL | vlSelfRef.__VicoTriggered[0U]);
            vlSelfRef.__VicoTriggered[0U] = (8ULL | vlSelfRef.__VicoTriggered[0U]);
            vlSelfRef.__VicoTriggered[0U] = (0x0000000000000010ULL 
                                             | vlSelfRef.__VicoTriggered[0U]);
        }
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vreg_slice___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vreg_slice___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        {
            // Inlined CFunc: _eval_ico
            if ((1ULL & vlSelfRef.__VicoTriggered[1U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__0
                    vlSelfRef.valid_o = vlSelfRef.reg_slice__DOT__valid_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__valid_o 
                        = vlSelfRef.reg_slice__DOT__valid_o;
                    vlSelfRef.data_o = vlSelfRef.reg_slice__DOT__data_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__data_o 
                        = vlSelfRef.reg_slice__DOT__data_o;
                }
            }
            if ((8ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__1
                    vlSelfRef.reg_slice__DOT__data_i 
                        = vlSelfRef.data_i;
                }
            }
            if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__2
                    vlSelfRef.reg_slice__DOT__clk_i 
                        = vlSelfRef.clk_i;
                }
            }
            if ((2ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__3
                    vlSelfRef.reg_slice__DOT__rst_ni 
                        = vlSelfRef.rst_ni;
                }
            }
            if ((4ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__4
                    vlSelfRef.reg_slice__DOT__valid_i 
                        = vlSelfRef.valid_i;
                }
            }
            if ((0x0000000000000010ULL & vlSelfRef.__VicoTriggered[0U])) {
                {
                    // Inlined CFunc: _ico_sequent__TOP__5
                    vlSelfRef.reg_slice__DOT__ready_i 
                        = vlSelfRef.ready_i;
                }
            }
            if ((1ULL & (vlSelfRef.__VicoTriggered[1U] 
                         | vlSelfRef.__VicoTriggered[0U]))) {
                {
                    // Inlined CFunc: _ico_comb__TOP__0
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__clk_i 
                        = vlSelfRef.reg_slice__DOT__clk_i;
                }
            }
            if (((1ULL & vlSelfRef.__VicoTriggered[1U]) 
                 | (2ULL & vlSelfRef.__VicoTriggered[0U]))) {
                {
                    // Inlined CFunc: _ico_comb__TOP__1
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__rst_ni 
                        = vlSelfRef.reg_slice__DOT__rst_ni;
                }
            }
            if (((1ULL & vlSelfRef.__VicoTriggered[1U]) 
                 | (4ULL & vlSelfRef.__VicoTriggered[0U]))) {
                {
                    // Inlined CFunc: _ico_comb__TOP__2
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__valid_i 
                        = vlSelfRef.reg_slice__DOT__valid_i;
                }
            }
            if (((1ULL & vlSelfRef.__VicoTriggered[1U]) 
                 | (0x0000000000000010ULL & vlSelfRef.__VicoTriggered[0U]))) {
                {
                    // Inlined CFunc: _ico_comb__TOP__3
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__ready_i 
                        = vlSelfRef.reg_slice__DOT__ready_i;
                    vlSelfRef.reg_slice__DOT__ready_o 
                        = (1U & ((~ (IData)(vlSelfRef.reg_slice__DOT__valid_o)) 
                                 | (IData)(vlSelfRef.reg_slice__DOT__ready_i)));
                    vlSelfRef.ready_o = vlSelfRef.reg_slice__DOT__ready_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__ready_o 
                        = vlSelfRef.reg_slice__DOT__ready_o;
                }
            }
        }
    }
    return (__VicoExecute);
}

bool Vreg_slice___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___trigger_anySet__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vreg_slice___024root___nba_sequent__TOP__0(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___nba_sequent__TOP__0\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSymsp->_vm_contextp__->assertCtlGet(VerilatedAssertCtlQuery::ASSERT_CTL_ON, 1, 1)) {
        if (vlSymsp->_vm_contextp__->assertCtlGet(VerilatedAssertCtlQuery::ASSERT_CTL_FAIL_ON, 1, 1)) {
            if (vlSelfRef.reg_slice__DOT__i_chk__DOT__rst_ni) {
                if (VL_UNLIKELY(((1U & (~ ((~ (IData)(vlSelfRef.reg_slice__DOT__i_chk__DOT___Vpast_1_1)) 
                                           | (IData)(vlSelfRef.__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__valid_o))))))) {
                    VL_WRITEF_NX("[%0t] %%Error: reg_slice_chk.sv:12: Assertion failed in %m: 'assert' failed.\n",3, 'M',vlSymsp->name(),"reg_slice.i_chk.a_valid_held", 'T',-12
                                 , '#',64,VL_TIME_UNITED_Q(1));
                    VL_STOP_MT("/work/checker/reg_slice_chk.sv", 12, "");
                }
            }
        }
    }
    vlSelfRef.reg_slice__DOT__i_chk__DOT___Vpast_1_1 
        = ((IData)(vlSelfRef.__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__rst_ni) 
           & ((IData)(vlSelfRef.__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__valid_o) 
              & (~ (IData)(vlSelfRef.__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__ready_i))));
}

void Vreg_slice___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_slice___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vreg_slice___024root___eval_phase__act(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_phase__act\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                        ((((IData)(vlSelfRef.reg_slice__DOT__i_chk__DOT__clk_i) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__i_chk__DOT__clk_i__0))) 
                                                          << 2U) 
                                                         | ((((~ (IData)(vlSelfRef.reg_slice__DOT__rst_ni)) 
                                                              & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__rst_ni__0)) 
                                                             << 1U) 
                                                            | ((IData)(vlSelfRef.reg_slice__DOT__clk_i) 
                                                               & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__clk_i__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__clk_i__0 
            = vlSelfRef.reg_slice__DOT__clk_i;
        vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__rst_ni__0 
            = vlSelfRef.reg_slice__DOT__rst_ni;
        vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__i_chk__DOT__clk_i__0 
            = vlSelfRef.reg_slice__DOT__i_chk__DOT__clk_i;
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vreg_slice___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vreg_slice___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vreg_slice___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vreg_slice___024root___eval_phase__nba(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_phase__nba\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vreg_slice___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_nba
            if ((4ULL & vlSelfRef.__VnbaTriggered[0U])) {
                Vreg_slice___024root___nba_sequent__TOP__0(vlSelf);
            }
            if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__1
                    if (vlSelfRef.reg_slice__DOT__rst_ni) {
                        if (((IData)(vlSelfRef.reg_slice__DOT__valid_i) 
                             & (IData)(vlSelfRef.reg_slice__DOT__ready_o))) {
                            vlSelfRef.reg_slice__DOT__data_o 
                                = vlSelfRef.reg_slice__DOT__data_i;
                        }
                    } else {
                        vlSelfRef.reg_slice__DOT__data_o = 0U;
                    }
                    vlSelfRef.reg_slice__DOT__valid_o 
                        = ((IData)(vlSelfRef.reg_slice__DOT__rst_ni) 
                           && (IData)(vlSelfRef.reg_slice__DOT__valid_i));
                    vlSelfRef.data_o = vlSelfRef.reg_slice__DOT__data_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__data_o 
                        = vlSelfRef.reg_slice__DOT__data_o;
                    vlSelfRef.valid_o = vlSelfRef.reg_slice__DOT__valid_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__valid_o 
                        = vlSelfRef.reg_slice__DOT__valid_o;
                    vlSelfRef.reg_slice__DOT__ready_o 
                        = (1U & ((~ (IData)(vlSelfRef.reg_slice__DOT__valid_o)) 
                                 | (IData)(vlSelfRef.reg_slice__DOT__ready_i)));
                    vlSelfRef.ready_o = vlSelfRef.reg_slice__DOT__ready_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__ready_o 
                        = vlSelfRef.reg_slice__DOT__ready_o;
                }
            }
        }
        Vreg_slice___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vreg_slice___024root___eval(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    {
        // Inlined CFunc: _sample
        vlSelfRef.__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__valid_o 
            = vlSelfRef.reg_slice__DOT__i_chk__DOT__valid_o;
        vlSelfRef.__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__rst_ni 
            = vlSelfRef.reg_slice__DOT__i_chk__DOT__rst_ni;
        vlSelfRef.__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__ready_i 
            = vlSelfRef.reg_slice__DOT__i_chk__DOT__ready_i;
    }
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vreg_slice___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("/work/planted_valid/reg_slice.sv", 3, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 10000 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = Vreg_slice___024root___eval_phase__ico(vlSelf);
        vlSelfRef.__VicoFirstIteration = 0U;
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vreg_slice___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("/work/planted_valid/reg_slice.sv", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 10000 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00002710U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vreg_slice___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("/work/planted_valid/reg_slice.sv", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 10000 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vreg_slice___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vreg_slice___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vreg_slice___024root___eval_debug_assertions(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_debug_assertions\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk_i & 0xfeU)))) {
        Verilated::overWidthError("clk_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst_ni & 0xfeU)))) {
        Verilated::overWidthError("rst_ni");
    }
    if (VL_UNLIKELY(((vlSelfRef.valid_i & 0xfeU)))) {
        Verilated::overWidthError("valid_i");
    }
    if (VL_UNLIKELY(((vlSelfRef.ready_i & 0xfeU)))) {
        Verilated::overWidthError("ready_i");
    }
}
#endif  // VL_DEBUG
