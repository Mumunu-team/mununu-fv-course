// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vreg_slice.h for the primary calling header

#ifndef VERILATED_VREG_SLICE___024ROOT_H_
#define VERILATED_VREG_SLICE___024ROOT_H_  // guard

#include "verilated.h"


class Vreg_slice__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vreg_slice___024root final {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk_i,0,0);
    VL_IN8(rst_ni,0,0);
    VL_IN8(valid_i,0,0);
    VL_OUT8(ready_o,0,0);
    VL_IN8(data_i,7,0);
    VL_OUT8(valid_o,0,0);
    VL_IN8(ready_i,0,0);
    VL_OUT8(data_o,7,0);
    CData/*0:0*/ reg_slice__DOT__clk_i;
    CData/*0:0*/ reg_slice__DOT__rst_ni;
    CData/*0:0*/ reg_slice__DOT__valid_i;
    CData/*0:0*/ reg_slice__DOT__ready_o;
    CData/*7:0*/ reg_slice__DOT__data_i;
    CData/*0:0*/ reg_slice__DOT__valid_o;
    CData/*0:0*/ reg_slice__DOT__ready_i;
    CData/*7:0*/ reg_slice__DOT__data_o;
    CData/*0:0*/ reg_slice__DOT__i_chk__DOT__clk_i;
    CData/*0:0*/ reg_slice__DOT__i_chk__DOT__rst_ni;
    CData/*0:0*/ reg_slice__DOT__i_chk__DOT__valid_i;
    CData/*0:0*/ reg_slice__DOT__i_chk__DOT__ready_o;
    CData/*0:0*/ reg_slice__DOT__i_chk__DOT__valid_o;
    CData/*0:0*/ reg_slice__DOT__i_chk__DOT__ready_i;
    CData/*7:0*/ reg_slice__DOT__i_chk__DOT__data_o;
    CData/*0:0*/ reg_slice__DOT__i_chk__DOT___Vpast_1_1;
    CData/*0:0*/ __Vsampled_TOP__reg_slice__DOT__i_chk__DOT__valid_o;
    CData/*0:0*/ __Vsampled_TOP__reg_slice__DOT__i_chk__DOT__rst_ni;
    CData/*0:0*/ __Vsampled_TOP__reg_slice__DOT__i_chk__DOT__ready_i;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk_i__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__rst_ni__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__valid_i__0;
    CData/*7:0*/ __Vtrigprevexpr___TOP__data_i__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__ready_i__0;
    CData/*0:0*/ __VicoDidInit;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VicoPhaseResult;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reg_slice__DOT__clk_i__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reg_slice__DOT__rst_ni__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__reg_slice__DOT__i_chk__DOT__clk_i__0;
    CData/*0:0*/ __VactPhaseResult;
    CData/*0:0*/ __VnbaPhaseResult;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 2> __VicoTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vreg_slice__Syms* vlSymsp;
    const char* vlNamep;

    // PARAMETERS
    static constexpr IData/*31:0*/ reg_slice__DOT__W = 8U;
    static constexpr IData/*31:0*/ reg_slice__DOT__i_chk__DOT__W = 8U;

    // CONSTRUCTORS
    Vreg_slice___024root(Vreg_slice__Syms* symsp, const char* namep);
    ~Vreg_slice___024root();
    VL_UNCOPYABLE(Vreg_slice___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
