// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Precompiled header
//
// Internal details; most user sources do not need this header,
// unless using verilator public meta comments.
// Suggest use Vreg_slice.h instead.

#ifndef VERILATED_VREG_SLICE__PCH_H_
#define VERILATED_VREG_SLICE__PCH_H_  // guard

// GCC and Clang only will precompile headers (PCH) for the first header.
// So, make sure this is the one and only PCH.
// If multiple module's includes are needed, use individual includes.
#ifdef VL_PCH_INCLUDED
# error "Including multiple precompiled header files"
#endif
#define VL_PCH_INCLUDED


#include "verilated.h"
#include "verilated_dpi.h"

#include "Vreg_slice__Syms.h"
#include "Vreg_slice.h"

// Additional include files added using '--compiler-include'

#endif  // guard
