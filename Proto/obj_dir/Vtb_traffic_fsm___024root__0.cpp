// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_traffic_fsm.h for the primary calling header

#include "Vtb_traffic_fsm__pch.h"

VL_ATTR_COLD void Vtb_traffic_fsm___024root___eval_initial__TOP(Vtb_traffic_fsm___024root* vlSelf);
VlCoroutine Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__0(Vtb_traffic_fsm___024root* vlSelf);
VlCoroutine Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__1(Vtb_traffic_fsm___024root* vlSelf);

void Vtb_traffic_fsm___024root___eval_initial(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_initial\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_traffic_fsm___024root___eval_initial__TOP(vlSelf);
    Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

VlCoroutine Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__0(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ tb_traffic_fsm__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_traffic_fsm__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    // Body
    vlSelfRef.tb_traffic_fsm__DOT__clk = 0U;
    vlSelfRef.tb_traffic_fsm__DOT__reset = 0U;
    vlSelfRef.tb_traffic_fsm__DOT__ped_req = 0U;
    vlSelfRef.tb_traffic_fsm__DOT__emergency = 0U;
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                         nullptr, "src/tb_traffic_fsm.sv", 
                                         36);
    vlSelfRef.tb_traffic_fsm__DOT__reset = 1U;
    tb_traffic_fsm__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0x00000064U;
    while (VL_LTS_III(32, 0U, tb_traffic_fsm__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        vlSelfRef.tb_traffic_fsm__DOT__ped_req = (1U 
                                                  & VL_URANDOM_RANGE_I(0U, 1U));
        vlSelfRef.tb_traffic_fsm__DOT__emergency = 
            (0U == VL_URANDOM_RANGE_I(0U, 0x0000000fU));
        co_await vlSelfRef.__VdlySched.delay(0x0000000000000014ULL, 
                                             nullptr, 
                                             "src/tb_traffic_fsm.sv", 
                                             41);
        tb_traffic_fsm__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_traffic_fsm__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (IData)(1U));
    }
    co_await vlSelfRef.__VdlySched.delay(0x0000000000000064ULL, 
                                         nullptr, "src/tb_traffic_fsm.sv", 
                                         44);
    VL_FINISH_MT("src/tb_traffic_fsm.sv", 44, "");
}

VlCoroutine Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__1(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__VdlySched.delay(5ULL, 
                                             nullptr, 
                                             "src/tb_traffic_fsm.sv", 
                                             27);
        vlSelfRef.tb_traffic_fsm__DOT__clk = (1U & 
                                              (~ (IData)(vlSelfRef.tb_traffic_fsm__DOT__clk)));
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_traffic_fsm___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vtb_traffic_fsm___024root___eval_triggers__act(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_triggers__act\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((vlSelfRef.__VdlySched.awaitingCurrentTime() 
                                                      << 2U) 
                                                     | ((((~ (IData)(vlSelfRef.tb_traffic_fsm__DOT__reset)) 
                                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__reset__0)) 
                                                         << 1U) 
                                                        | ((IData)(vlSelfRef.tb_traffic_fsm__DOT__clk) 
                                                           & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__clk__0)))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__clk__0 
        = vlSelfRef.tb_traffic_fsm__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_traffic_fsm__DOT__reset__0 
        = vlSelfRef.tb_traffic_fsm__DOT__reset;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_traffic_fsm___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
}

bool Vtb_traffic_fsm___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___trigger_anySet__act\n"); );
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

void Vtb_traffic_fsm___024root___act_sequent__TOP__0(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___act_sequent__TOP__0\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    __Vtableidx1 = (((IData)(vlSelfRef.tb_traffic_fsm__DOT__ped_req) 
                     << 4U) | (((IData)(vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__current_state) 
                                << 1U) | (IData)(vlSelfRef.tb_traffic_fsm__DOT__emergency)));
    vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__next_state 
        = Vtb_traffic_fsm__ConstPool__TABLE_h33ef5302_0
        [__Vtableidx1];
}

void Vtb_traffic_fsm___024root___eval_act(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_act\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        Vtb_traffic_fsm___024root___act_sequent__TOP__0(vlSelf);
    }
}

extern const VlUnpacked<CData/*2:0*/, 8> Vtb_traffic_fsm__ConstPool__TABLE_h028ebebe_0;
extern const VlUnpacked<CData/*2:0*/, 8> Vtb_traffic_fsm__ConstPool__TABLE_ha2f1db99_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vtb_traffic_fsm__ConstPool__TABLE_ha0a0b80f_0;

void Vtb_traffic_fsm___024root___nba_sequent__TOP__0(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___nba_sequent__TOP__0\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*2:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    // Body
    VL_WRITEF_NX("T=%0t | RESET=%b NS=%b EW=%b PED=%b, PED_REQ =%b ,EMER = %b \n",0,
                 64,VL_TIME_UNITED_Q(1),-12,1,(IData)(vlSelfRef.tb_traffic_fsm__DOT__reset),
                 3,vlSelfRef.tb_traffic_fsm__DOT__ns_light,
                 3,(IData)(vlSelfRef.tb_traffic_fsm__DOT__ew_light),
                 1,vlSelfRef.tb_traffic_fsm__DOT__ped_walk,
                 1,(IData)(vlSelfRef.tb_traffic_fsm__DOT__ped_req),
                 1,vlSelfRef.tb_traffic_fsm__DOT__emergency);
    vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__current_state 
        = ((IData)(vlSelfRef.tb_traffic_fsm__DOT__reset)
            ? (IData)(vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__next_state)
            : 0U);
    __Vtableidx2 = vlSelfRef.tb_traffic_fsm__DOT__dut__DOT__current_state;
    vlSelfRef.tb_traffic_fsm__DOT__ns_light = Vtb_traffic_fsm__ConstPool__TABLE_h028ebebe_0
        [__Vtableidx2];
    vlSelfRef.tb_traffic_fsm__DOT__ew_light = Vtb_traffic_fsm__ConstPool__TABLE_ha2f1db99_0
        [__Vtableidx2];
    vlSelfRef.tb_traffic_fsm__DOT__ped_walk = Vtb_traffic_fsm__ConstPool__TABLE_ha0a0b80f_0
        [__Vtableidx2];
}

void Vtb_traffic_fsm___024root___eval_nba(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_nba\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_traffic_fsm___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[1U] = 1U;
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_traffic_fsm___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vtb_traffic_fsm___024root___timing_resume(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___timing_resume\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_traffic_fsm___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_traffic_fsm___024root___eval_phase__act(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_phase__act\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_traffic_fsm___024root___eval_triggers__act(vlSelf);
    Vtb_traffic_fsm___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_traffic_fsm___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        Vtb_traffic_fsm___024root___timing_resume(vlSelf);
        Vtb_traffic_fsm___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vtb_traffic_fsm___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_traffic_fsm___024root___eval_phase__nba(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_phase__nba\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_traffic_fsm___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_traffic_fsm___024root___eval_nba(vlSelf);
        Vtb_traffic_fsm___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_traffic_fsm___024root___eval(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_traffic_fsm___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("src/tb_traffic_fsm.sv", 4, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtb_traffic_fsm___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("src/tb_traffic_fsm.sv", 4, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (Vtb_traffic_fsm___024root___eval_phase__act(vlSelf));
    } while (Vtb_traffic_fsm___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void Vtb_traffic_fsm___024root___eval_debug_assertions(Vtb_traffic_fsm___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_traffic_fsm___024root___eval_debug_assertions\n"); );
    Vtb_traffic_fsm__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
