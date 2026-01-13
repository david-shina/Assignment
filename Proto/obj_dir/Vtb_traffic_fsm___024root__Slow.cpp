// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_traffic_fsm.h for the primary calling header

#include "Vtb_traffic_fsm__pch.h"

void Vtb_traffic_fsm___024root___ctor_var_reset(Vtb_traffic_fsm___024root* vlSelf);

Vtb_traffic_fsm___024root::Vtb_traffic_fsm___024root(Vtb_traffic_fsm__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_traffic_fsm___024root___ctor_var_reset(this);
}

void Vtb_traffic_fsm___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_traffic_fsm___024root::~Vtb_traffic_fsm___024root() {
}
