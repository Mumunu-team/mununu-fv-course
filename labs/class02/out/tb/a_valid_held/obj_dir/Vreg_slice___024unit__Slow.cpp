// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vreg_slice.h for the primary calling header

#include "Vreg_slice__pch.h"


Vreg_slice___024unit::Vreg_slice___024unit() = default;
Vreg_slice___024unit::~Vreg_slice___024unit() = default;

void Vreg_slice___024unit::ctor(Vreg_slice__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
}

void Vreg_slice___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vreg_slice___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
