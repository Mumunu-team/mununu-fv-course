// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vreg_slice.h for the primary calling header

#ifndef VERILATED_VREG_SLICE___024UNIT_H_
#define VERILATED_VREG_SLICE___024UNIT_H_  // guard

#include "verilated.h"


class Vreg_slice__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vreg_slice___024unit final {
  public:

    // INTERNAL VARIABLES
    Vreg_slice__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vreg_slice___024unit();
    ~Vreg_slice___024unit();
    void ctor(Vreg_slice__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vreg_slice___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
