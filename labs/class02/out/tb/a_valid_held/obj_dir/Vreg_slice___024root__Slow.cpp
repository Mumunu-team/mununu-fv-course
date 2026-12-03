// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreg_slice.h for the primary calling header

#include "Vreg_slice__pch.h"

// Parameter definitions for Vreg_slice___024root
constexpr IData/*31:0*/ Vreg_slice___024root::reg_slice__DOT__W;
constexpr IData/*31:0*/ Vreg_slice___024root::reg_slice__DOT__i_chk__DOT__W;


void Vreg_slice___024root___ctor_var_reset(Vreg_slice___024root* vlSelf);

Vreg_slice___024root::Vreg_slice___024root(Vreg_slice__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vreg_slice___024root___ctor_var_reset(this);
}

void Vreg_slice___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vreg_slice___024root::~Vreg_slice___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
