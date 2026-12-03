// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vreg_slice__pch.h"

extern const VlVarTableEntry Vreg_slice___024root__VpiVarTable0[];
extern const VlVarTableEntry Vreg_slice___024root__VpiVarTable1[];
extern const VlVarTableEntry Vreg_slice___024root__VpiVarTable2[];
extern const VlScopeTableEntry Vreg_slice__Syms__VpiScopeTable[];


// VPI VARIABLE/SCOPE TABLES
#if defined(__GNUC__)
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Winvalid-offsetof"
#endif
extern const VlVarTableEntry Vreg_slice___024root__VpiVarTable0[] = {
    {"clk_i", offsetof(Vreg_slice___024root, clk_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"data_i", offsetof(Vreg_slice___024root, data_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"data_o", offsetof(Vreg_slice___024root, data_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"ready_i", offsetof(Vreg_slice___024root, ready_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"ready_o", offsetof(Vreg_slice___024root, ready_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"rst_ni", offsetof(Vreg_slice___024root, rst_ni), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_i", offsetof(Vreg_slice___024root, valid_i), VLVT_UINT8, (VLVD_IN|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_o", offsetof(Vreg_slice___024root, valid_o), VLVT_UINT8, (VLVD_OUT|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vreg_slice___024root__VpiVarTable1[] = {
    {"clk_i", offsetof(Vreg_slice___024root, reg_slice__DOT__clk_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"data_i", offsetof(Vreg_slice___024root, reg_slice__DOT__data_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"data_o", offsetof(Vreg_slice___024root, reg_slice__DOT__data_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"ready_i", offsetof(Vreg_slice___024root, reg_slice__DOT__ready_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"ready_o", offsetof(Vreg_slice___024root, reg_slice__DOT__ready_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"rst_ni", offsetof(Vreg_slice___024root, reg_slice__DOT__rst_ni), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_i", offsetof(Vreg_slice___024root, reg_slice__DOT__valid_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_o", offsetof(Vreg_slice___024root, reg_slice__DOT__valid_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlVarTableEntry Vreg_slice___024root__VpiVarTable2[] = {
    {"clk_i", offsetof(Vreg_slice___024root, reg_slice__DOT__i_chk__DOT__clk_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"data_o", offsetof(Vreg_slice___024root, reg_slice__DOT__i_chk__DOT__data_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 1, {7, 0, 0, 0, 0, 0}},
    {"ready_i", offsetof(Vreg_slice___024root, reg_slice__DOT__i_chk__DOT__ready_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"ready_o", offsetof(Vreg_slice___024root, reg_slice__DOT__i_chk__DOT__ready_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"rst_ni", offsetof(Vreg_slice___024root, reg_slice__DOT__i_chk__DOT__rst_ni), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_i", offsetof(Vreg_slice___024root, reg_slice__DOT__i_chk__DOT__valid_i), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
    {"valid_o", offsetof(Vreg_slice___024root, reg_slice__DOT__i_chk__DOT__valid_o), VLVT_UINT8, (VLVD_NODIR|VLVF_PUB_RW|VLVF_CONTINUOUSLY), 0, 0, {0, 0, 0, 0, 0, 0}},
};
extern const VlScopeTableEntry Vreg_slice__Syms__VpiScopeTable[] = {
    {offsetof(Vreg_slice__Syms, __Vscopep_TOP), "TOP", "TOP", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vreg_slice__Syms, __Vscopep_reg_slice), "reg_slice", "reg_slice", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vreg_slice__Syms, __Vscopep_reg_slice__i_chk), "reg_slice.i_chk", "i_chk", "<null>", 0, VerilatedScope::SCOPE_OTHER},
    {offsetof(Vreg_slice__Syms, __Vscopep_reg_slice__i_chk__a_valid_held), "reg_slice.i_chk.a_valid_held", "a_valid_held", "<null>", -12, VerilatedScope::SCOPE_OTHER},
};
#if defined(__GNUC__)
# pragma GCC diagnostic pop
#endif
Vreg_slice__Syms::Vreg_slice__Syms(VerilatedContext* contextp, const char* namep, Vreg_slice* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup top module instance
    , TOP{this, namep}
{
    // Check resources
    Verilated::stackCheck(282);
    // Setup sub module instances
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    VerilatedScope::scopesConstructFromTable(Vreg_slice__Syms__VpiScopeTable, 4, this);
    // Setup export functions - final: 0
    // Setup export functions - final: 1
    // Setup public variables
    __Vscopep_TOP->varsInsertFromTable(Vreg_slice___024root__VpiVarTable0, 8, &(TOP));
    __Vscopep_reg_slice->varsInsertFromTable(Vreg_slice___024root__VpiVarTable1, 8, &(TOP));
    __Vscopep_reg_slice->varInsert("W", const_cast<void*>(static_cast<const void*>(&(TOP.reg_slice__DOT__W))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
    __Vscopep_reg_slice__i_chk->varsInsertFromTable(Vreg_slice___024root__VpiVarTable2, 7, &(TOP));
    __Vscopep_reg_slice__i_chk->varInsert("W", const_cast<void*>(static_cast<const void*>(&(TOP.reg_slice__DOT__i_chk__DOT__W))), true, VLVT_UINT32, VLVD_NODIR|VLVF_PUB_RW|VLVF_DPI_CLAY|VLVF_SIGNED, 0, 1 ,31,0);
}

Vreg_slice__Syms::~Vreg_slice__Syms() {
    // Tear down scopes
    VL_DO_CLEAR(delete __Vscopep_TOP, __Vscopep_TOP = nullptr);
    VL_DO_CLEAR(delete __Vscopep_reg_slice, __Vscopep_reg_slice = nullptr);
    VL_DO_CLEAR(delete __Vscopep_reg_slice__i_chk, __Vscopep_reg_slice__i_chk = nullptr);
    VL_DO_CLEAR(delete __Vscopep_reg_slice__i_chk__a_valid_held, __Vscopep_reg_slice__i_chk__a_valid_held = nullptr);
    // Tear down sub module instances
}
