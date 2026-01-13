// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_traffic_fsm.h for the primary calling header

#ifndef VERILATED_VTB_TRAFFIC_FSM___024ROOT_H_
#define VERILATED_VTB_TRAFFIC_FSM___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_traffic_fsm__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_traffic_fsm___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_traffic_fsm__DOT__clk;
    CData/*0:0*/ tb_traffic_fsm__DOT__reset;
    CData/*0:0*/ tb_traffic_fsm__DOT__ped_req;
    CData/*0:0*/ tb_traffic_fsm__DOT__emergency;
    CData/*2:0*/ tb_traffic_fsm__DOT__ns_light;
    CData/*2:0*/ tb_traffic_fsm__DOT__ew_light;
    CData/*0:0*/ tb_traffic_fsm__DOT__ped_walk;
    CData/*2:0*/ tb_traffic_fsm__DOT__dut__DOT__current_state;
    CData/*2:0*/ tb_traffic_fsm__DOT__dut__DOT__next_state;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__clk__0;
    CData/*0:0*/ __Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__reset__0;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;

    // INTERNAL VARIABLES
    Vtb_traffic_fsm__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_traffic_fsm___024root(Vtb_traffic_fsm__Syms* symsp, const char* v__name);
    ~Vtb_traffic_fsm___024root();
    VL_UNCOPYABLE(Vtb_traffic_fsm___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
