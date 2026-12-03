// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreg_slice.h for the primary calling header

#include "Vreg_slice__pch.h"

VL_ATTR_COLD void Vreg_slice___024root___eval_static(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_static\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 = vlSelfRef.rst_ni;
    vlSelfRef.__Vtrigprevexpr___TOP__valid_i__0 = vlSelfRef.valid_i;
    vlSelfRef.__Vtrigprevexpr___TOP__data_i__0 = vlSelfRef.data_i;
    vlSelfRef.__Vtrigprevexpr___TOP__ready_i__0 = vlSelfRef.ready_i;
    vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__clk_i__0 
        = vlSelfRef.reg_slice__DOT__clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__rst_ni__0 
        = vlSelfRef.reg_slice__DOT__rst_ni;
    vlSelfRef.__Vtrigprevexpr___TOP__reg_slice__DOT__i_chk__DOT__clk_i__0 
        = vlSelfRef.reg_slice__DOT__i_chk__DOT__clk_i;
}

VL_ATTR_COLD void Vreg_slice___024root___eval_initial(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_initial\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vreg_slice___024root___eval_final(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_final\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_slice___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vreg_slice___024root___eval_phase__stl(Vreg_slice___024root* vlSelf);

VL_ATTR_COLD void Vreg_slice___024root___eval_settle(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_settle\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00002710U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vreg_slice___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("/work/planted_valid/reg_slice.sv", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 10000 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vreg_slice___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD bool Vreg_slice___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_slice___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vreg_slice___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vreg_slice___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___trigger_anySet__stl\n"); );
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

VL_ATTR_COLD bool Vreg_slice___024root___eval_phase__stl(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___eval_phase__stl\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__stl
        vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                          & vlSelfRef.__VstlTriggered[0U]) 
                                         | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    }
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vreg_slice___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vreg_slice___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        {
            // Inlined CFunc: _eval_stl
            if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
                {
                    // Inlined CFunc: _stl_sequent__TOP__0
                    vlSelfRef.valid_o = vlSelfRef.reg_slice__DOT__valid_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__valid_o 
                        = vlSelfRef.reg_slice__DOT__valid_o;
                    vlSelfRef.reg_slice__DOT__data_i 
                        = vlSelfRef.data_i;
                    vlSelfRef.data_o = vlSelfRef.reg_slice__DOT__data_o;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__data_o 
                        = vlSelfRef.reg_slice__DOT__data_o;
                    vlSelfRef.reg_slice__DOT__clk_i 
                        = vlSelfRef.clk_i;
                    vlSelfRef.reg_slice__DOT__rst_ni 
                        = vlSelfRef.rst_ni;
                    vlSelfRef.reg_slice__DOT__valid_i 
                        = vlSelfRef.valid_i;
                    vlSelfRef.reg_slice__DOT__ready_i 
                        = vlSelfRef.ready_i;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__clk_i 
                        = vlSelfRef.reg_slice__DOT__clk_i;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__rst_ni 
                        = vlSelfRef.reg_slice__DOT__rst_ni;
                    vlSelfRef.reg_slice__DOT__i_chk__DOT__valid_i 
                        = vlSelfRef.reg_slice__DOT__valid_i;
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
    return (__VstlExecute);
}

bool Vreg_slice___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_slice___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vreg_slice___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @( clk_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @( rst_ni)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @( valid_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @( data_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 4U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 4 is active: @( ready_i)\n");
    }
    if ((1U & (IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vreg_slice___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vreg_slice___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vreg_slice___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge reg_slice.clk_i)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge reg_slice.rst_ni)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(posedge reg_slice.i_chk.clk_i)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vreg_slice___024root___ctor_var_reset(Vreg_slice___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vreg_slice___024root___ctor_var_reset\n"); );
    Vreg_slice__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11908517815223722933ull);
    vlSelf->rst_ni = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3161515032326629241ull);
    vlSelf->valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 550966959580451262ull);
    vlSelf->ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6223107695775132031ull);
    vlSelf->data_i = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9877081704222771714ull);
    vlSelf->valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10854271546065566948ull);
    vlSelf->ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2487444212943817592ull);
    vlSelf->data_o = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14180446042470581157ull);
    vlSelf->reg_slice__DOT__clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7727846756732137335ull);
    vlSelf->reg_slice__DOT__rst_ni = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16020539936805948185ull);
    vlSelf->reg_slice__DOT__valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9038550748127667482ull);
    vlSelf->reg_slice__DOT__ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 874322035084376882ull);
    vlSelf->reg_slice__DOT__data_i = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2234602617866089315ull);
    vlSelf->reg_slice__DOT__valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11088557561053680647ull);
    vlSelf->reg_slice__DOT__ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 57894659758004539ull);
    vlSelf->reg_slice__DOT__data_o = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8662786315886641354ull);
    vlSelf->reg_slice__DOT__i_chk__DOT__clk_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11082729925394817117ull);
    vlSelf->reg_slice__DOT__i_chk__DOT__rst_ni = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17941906356080358370ull);
    vlSelf->reg_slice__DOT__i_chk__DOT__valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9598296688126394600ull);
    vlSelf->reg_slice__DOT__i_chk__DOT__ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14151248796870111213ull);
    vlSelf->reg_slice__DOT__i_chk__DOT__valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4504093742883588488ull);
    vlSelf->reg_slice__DOT__i_chk__DOT__ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10415585314038615744ull);
    vlSelf->reg_slice__DOT__i_chk__DOT__data_o = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 485224605555905836ull);
    vlSelf->reg_slice__DOT__i_chk__DOT___Vpast_1_1 = 0;
    vlSelf->__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__valid_o = 0;
    vlSelf->__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__rst_ni = 0;
    vlSelf->__Vsampled_TOP__reg_slice__DOT__i_chk__DOT__ready_i = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rst_ni__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__valid_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__data_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__ready_i__0 = 0;
    vlSelf->__VicoDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__reg_slice__DOT__clk_i__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__reg_slice__DOT__rst_ni__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__reg_slice__DOT__i_chk__DOT__clk_i__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
