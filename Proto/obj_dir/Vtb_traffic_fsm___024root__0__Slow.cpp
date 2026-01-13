// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_traffic_fsm.h for the primary calling header

#include "Vtb_traffic_fsm__pch.h"

VL_ATTR_COLD void Vtb_traffic_fsm___024root___eval_static(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_static\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__clk__0 
        = vlSelfRef.tb_traffic_fsm__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__reset__0 
        = vlSelfRef.tb_traffic_fsm__DOT__reset;
}

VL_ATTR_COLD void Vtb_traffic_fsm___024root___eval_initial__TOP(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_initial__TOP\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSymsp->_vm_contextp__->dumpfile("traffic_fsm_binary1.vcd"s);
    vlSymsp->_traceDumpOpen();
}

VL_ATTR_COLD void Vtb_traffic_fsm___024root___eval_final(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_final\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_traffic_fsm___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_traffic_fsm___024root___eval_phase__stl(Vtb_traffic_fsm___024root* vlSelf);

VL_ATTR_COLD void Vtb_traffic_fsm___024root___eval_settle(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_settle\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_traffic_fsm___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("src/tb_traffic_fsm.sv", 4, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vtb_traffic_fsm___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vtb_traffic_fsm___024root___eval_triggers__stl(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_triggers__stl\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_traffic_fsm___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vtb_traffic_fsm___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_traffic_fsm___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_traffic_fsm___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_traffic_fsm___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const VlUnpacked<CData/*2:0*/, 32> Vtb_traffic_fsm__ConstPool__TABLE_h33ef5302_0;
extern const VlUnpacked<CData/*2:0*/, 8> Vtb_traffic_fsm__ConstPool__TABLE_h028ebebe_0;
extern const VlUnpacked<CData/*2:0*/, 8> Vtb_traffic_fsm__ConstPool__TABLE_ha2f1db99_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vtb_traffic_fsm__ConstPool__TABLE_ha0a0b80f_0;

VL_ATTR_COLD void Vtb_traffic_fsm___024root___stl_sequent__TOP__0(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___stl_sequent__TOP__0\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    CData/*2:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSelfRef.tb_traffic_fsm__DOT__ped_req) 
                     << 4U) | (((IData)(vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__current_state) 
                                << 1U) | (IData)(vlSelfRef.tb_traffic_fsm__DOT__emergency)));
    vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__next_state 
        = Vtb_traffic_fsm__ConstPool__TABLE_h33ef5302_0
        [__Vtableidx1];
    __Vtableidx2 = vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__current_state;
    vlSelfRef.tb_traffic_fsm__DOT__ns_light = Vtb_traffic_fsm__ConstPool__TABLE_h028ebebe_0
        [__Vtableidx2];
    vlSelfRef.tb_traffic_fsm__DOT__ew_light = Vtb_traffic_fsm__ConstPool__TABLE_ha2f1db99_0
        [__Vtableidx2];
    vlSelfRef.tb_traffic_fsm__DOT__ped_walk = Vtb_traffic_fsm__ConstPool__TABLE_ha0a0b80f_0
        [__Vtableidx2];
}

VL_ATTR_COLD void Vtb_traffic_fsm___024root____Vm_traceActivitySetAll(Vtb_traffic_fsm___024root* vlSelf);

VL_ATTR_COLD void Vtb_traffic_fsm___024root___eval_stl(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_stl\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtb_traffic_fsm___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_traffic_fsm___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vtb_traffic_fsm___024root___eval_phase__stl(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_phase__stl\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_traffic_fsm___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vtb_traffic_fsm___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_traffic_fsm___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_traffic_fsm___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_traffic_fsm___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_traffic_fsm___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_traffic_fsm.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_traffic_fsm.reset)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_traffic_fsm___024root____Vm_traceActivitySetAll(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root____Vm_traceActivitySetAll\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
}

VL_ATTR_COLD void Vtb_traffic_fsm___024root___ctor_var_reset(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___ctor_var_reset\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->tb_traffic_fsm__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4298843773360213896ull);
    vlSelf->tb_traffic_fsm__DOT__reset = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6525488268239215252ull);
    vlSelf->tb_traffic_fsm__DOT__ped_req = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18110441151176648458ull);
    vlSelf->tb_traffic_fsm__DOT__emergency = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18166482371023035549ull);
    vlSelf->tb_traffic_fsm__DOT__ns_light = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8929995632878724674ull);
    vlSelf->tb_traffic_fsm__DOT__ew_light = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14499644604276046641ull);
    vlSelf->tb_traffic_fsm__DOT__ped_walk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18414354885143778661ull);
    vlSelf->tb_traffic_fsm__DOT__dut__DOT__current_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4740246555359587329ull);
    vlSelf->tb_traffic_fsm__DOT__dut__DOT__next_state = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 18304951041892421209ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9784290058002647066ull);
    vlSelf->__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__reset__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17484682815103507095ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
