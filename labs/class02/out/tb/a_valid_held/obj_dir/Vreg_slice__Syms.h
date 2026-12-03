// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VREG_SLICE__SYMS_H_
#define VERILATED_VREG_SLICE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vreg_slice.h"

// INCLUDE MODULE CLASSES
#include "Vreg_slice___024root.h"
#include "Vreg_slice___024unit.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vreg_slice__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vreg_slice* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vreg_slice___024root           TOP;

    // SCOPE NAMES
    VerilatedScope* __Vscopep_TOP;
    VerilatedScope* __Vscopep_reg_slice;
    VerilatedScope* __Vscopep_reg_slice__i_chk;
    VerilatedScope* __Vscopep_reg_slice__i_chk__a_valid_held;

    // CONSTRUCTORS
    Vreg_slice__Syms(VerilatedContext* contextp, const char* namep, Vreg_slice* modelp);
    ~Vreg_slice__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
