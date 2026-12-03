// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vreg_slice__pch.h"

//============================================================
// Constructors

Vreg_slice::Vreg_slice(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vreg_slice__Syms(contextp(), _vcname__, this)}
    , clk_i{vlSymsp->TOP.clk_i}
    , rst_ni{vlSymsp->TOP.rst_ni}
    , valid_i{vlSymsp->TOP.valid_i}
    , ready_o{vlSymsp->TOP.ready_o}
    , data_i{vlSymsp->TOP.data_i}
    , valid_o{vlSymsp->TOP.valid_o}
    , ready_i{vlSymsp->TOP.ready_i}
    , data_o{vlSymsp->TOP.data_o}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vreg_slice::Vreg_slice(const char* _vcname__)
    : Vreg_slice(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vreg_slice::~Vreg_slice() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vreg_slice___024root___eval_debug_assertions(Vreg_slice___024root* vlSelf);
#endif  // VL_DEBUG
void Vreg_slice___024root___eval_static(Vreg_slice___024root* vlSelf);
void Vreg_slice___024root___eval_initial(Vreg_slice___024root* vlSelf);
void Vreg_slice___024root___eval_settle(Vreg_slice___024root* vlSelf);
void Vreg_slice___024root___eval(Vreg_slice___024root* vlSelf);

void Vreg_slice::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vreg_slice::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vreg_slice___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vreg_slice___024root___eval_static(&(vlSymsp->TOP));
        Vreg_slice___024root___eval_initial(&(vlSymsp->TOP));
        Vreg_slice___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vreg_slice___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vreg_slice::eventsPending() { return false; }

uint64_t Vreg_slice::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vreg_slice::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vreg_slice___024root___eval_final(Vreg_slice___024root* vlSelf);

VL_ATTR_COLD void Vreg_slice::final() {
    contextp()->executingFinal(true);
    Vreg_slice___024root___eval_final(&(vlSymsp->TOP));
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vreg_slice::hierName() const { return vlSymsp->name(); }
const char* Vreg_slice::modelName() const { return "Vreg_slice"; }
unsigned Vreg_slice::threads() const { return 1; }
void Vreg_slice::prepareClone() const { contextp()->prepareClone(); }
void Vreg_slice::atClone() const {
    contextp()->threadPoolpOnClone();
}
