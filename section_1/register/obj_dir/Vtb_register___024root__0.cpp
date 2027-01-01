// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_register.h for the primary calling header

#include "Vtb_register__pch.h"

VlCoroutine Vtb_register___024root___eval_initial__TOP__Vtiming__0(Vtb_register___024root* vlSelf);
VlCoroutine Vtb_register___024root___eval_initial__TOP__Vtiming__1(Vtb_register___024root* vlSelf);

void Vtb_register___024root___eval_initial(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_initial\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_register___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_register___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_register___024root___eval_sample(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_sample\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_register___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_register___024root___eval_ico(Vtb_register___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_ico\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_register___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_register___024root___timing_ready(Vtb_register___024root* vlSelf);
void Vtb_register___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_register___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_register___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_register___024root___timing_resume(Vtb_register___024root* vlSelf);

bool Vtb_register___024root___eval_act(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_act\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                               << 3U) 
                                                              | (((~ (::IData)(vlSelfRef.tb_register__DOT__clk)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0)) 
                                                                 << 2U)) 
                                                             | ((((~ (::IData)(vlSelfRef.tb_register__DOT__n_rst)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__n_rst__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_register__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0 
            = vlSelfRef.tb_register__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__n_rst__0 
            = vlSelfRef.tb_register__DOT__n_rst;
    }
    Vtb_register___024root___timing_ready(vlSelf);
    Vtb_register___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_register___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_register___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_register___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_register___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_register___024root___eval_inact(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_inact\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb_register.sv", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_register___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_register___024root___eval_nba(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_nba\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_register___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    if (vlSelfRef.tb_register__DOT__n_rst) {
                        if (vlSelfRef.tb_register__DOT__en) {
                            vlSelfRef.tb_register__DOT__dut__DOT__b 
                                = vlSelfRef.tb_register__DOT__a;
                        }
                    } else {
                        vlSelfRef.tb_register__DOT__dut__DOT__b = 0U;
                    }
                }
            }
        }
        Vtb_register___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_register___024root___eval_obs(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_obs\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_register___024root___eval_react(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_react\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_register___024root___eval_postponed(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_postponed\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_register___024root____VbeforeTrig_h94953638__0(Vtb_register___024root* vlSelf, const char* __VeventDescription);
void Vtb_register___024root____VbeforeTrig_h949538f1__0(Vtb_register___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_register___024root___eval_initial__TOP__Vtiming__0(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_register__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_register__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    ::CData/*0:0*/ __Vtask_tb_register__DOT__check__expected_0;
    __Vtask_tb_register__DOT__check__expected_0 = 0;
    ::CData/*0:0*/ __Vtask_tb_register__DOT__check__expected_2;
    __Vtask_tb_register__DOT__check__expected_2 = 0;
    ::CData/*0:0*/ __Vtask_tb_register__DOT__check__expected_4;
    __Vtask_tb_register__DOT__check__expected_4 = 0;
    ::CData/*0:0*/ __Vtask_tb_register__DOT__check__expected_6;
    __Vtask_tb_register__DOT__check__expected_6 = 0;
    ::CData/*0:0*/ __Vtask_tb_register__DOT__check__expected_8;
    __Vtask_tb_register__DOT__check__expected_8 = 0;
    ::CData/*0:0*/ __Vtask_tb_register__DOT__check__expected_10;
    __Vtask_tb_register__DOT__check__expected_10 = 0;
    // Body
    vlSelfRef.tb_register__DOT__n_rst = 0U;
    vlSelfRef.tb_register__DOT__en = 0U;
    vlSelfRef.tb_register__DOT__a = 0U;
    tb_register__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, tb_register__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_register___024root____VbeforeTrig_h94953638__0(vlSelf, 
                                                           "@(posedge tb_register.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_register.clk)", 
                                                                         "tb_register.sv", 
                                                                         19);
        tb_register__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_register__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_1 = "reset"s;
    __Vtask_tb_register__DOT__check__expected_0 = 0U;
    if (VL_UNLIKELY((((::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b) 
                      != (::IData)(__Vtask_tb_register__DOT__check__expected_0))))) {
        VL_WRITEF_NX("FAIL %s: Got: %b, Expected: %b\n",3
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_1)
                     , '#',1,(::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b)
                     , '#',1,__Vtask_tb_register__DOT__check__expected_0);
        vlSelfRef.tb_register__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_register__DOT__errors);
    }
    Vtb_register___024root____VbeforeTrig_h949538f1__0(vlSelf, 
                                                       "@(negedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     22);
    vlSelfRef.tb_register__DOT__n_rst = 1U;
    Vtb_register___024root____VbeforeTrig_h94953638__0(vlSelf, 
                                                       "@(posedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     23);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb_register.sv", 
                                                     23);
    vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_3 = "no reset"s;
    __Vtask_tb_register__DOT__check__expected_2 = 0U;
    if (VL_UNLIKELY((((::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b) 
                      != (::IData)(__Vtask_tb_register__DOT__check__expected_2))))) {
        VL_WRITEF_NX("FAIL %s: Got: %b, Expected: %b\n",3
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_3)
                     , '#',1,(::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b)
                     , '#',1,__Vtask_tb_register__DOT__check__expected_2);
        vlSelfRef.tb_register__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_register__DOT__errors);
    }
    Vtb_register___024root____VbeforeTrig_h949538f1__0(vlSelf, 
                                                       "@(negedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     25);
    vlSelfRef.tb_register__DOT__en = 1U;
    vlSelfRef.tb_register__DOT__a = 1U;
    Vtb_register___024root____VbeforeTrig_h94953638__0(vlSelf, 
                                                       "@(posedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     26);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb_register.sv", 
                                                     26);
    vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_5 = "yes enable"s;
    __Vtask_tb_register__DOT__check__expected_4 = 0U;
    if (VL_UNLIKELY((((::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b) 
                      != (::IData)(__Vtask_tb_register__DOT__check__expected_4))))) {
        VL_WRITEF_NX("FAIL %s: Got: %b, Expected: %b\n",3
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_5)
                     , '#',1,(::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b)
                     , '#',1,__Vtask_tb_register__DOT__check__expected_4);
        vlSelfRef.tb_register__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_register__DOT__errors);
    }
    Vtb_register___024root____VbeforeTrig_h949538f1__0(vlSelf, 
                                                       "@(negedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     28);
    vlSelfRef.tb_register__DOT__en = 0U;
    vlSelfRef.tb_register__DOT__a = 0U;
    Vtb_register___024root____VbeforeTrig_h94953638__0(vlSelf, 
                                                       "@(posedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     29);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb_register.sv", 
                                                     29);
    vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_7 = "no enable"s;
    __Vtask_tb_register__DOT__check__expected_6 = 1U;
    if (VL_UNLIKELY((((::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b) 
                      != (::IData)(__Vtask_tb_register__DOT__check__expected_6))))) {
        VL_WRITEF_NX("FAIL %s: Got: %b, Expected: %b\n",3
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_7)
                     , '#',1,(::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b)
                     , '#',1,__Vtask_tb_register__DOT__check__expected_6);
        vlSelfRef.tb_register__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_register__DOT__errors);
    }
    vlSelfRef.tb_register__DOT__n_rst = 0U;
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb_register.sv", 
                                                     32);
    vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_9 = "clock edge reset"s;
    __Vtask_tb_register__DOT__check__expected_8 = 0U;
    if (VL_UNLIKELY((((::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b) 
                      != (::IData)(__Vtask_tb_register__DOT__check__expected_8))))) {
        VL_WRITEF_NX("FAIL %s: Got: %b, Expected: %b\n",3
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_9)
                     , '#',1,(::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b)
                     , '#',1,__Vtask_tb_register__DOT__check__expected_8);
        vlSelfRef.tb_register__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_register__DOT__errors);
    }
    Vtb_register___024root____VbeforeTrig_h949538f1__0(vlSelf, 
                                                       "@(negedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(negedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     34);
    vlSelfRef.tb_register__DOT__n_rst = 0U;
    vlSelfRef.tb_register__DOT__en = 1U;
    vlSelfRef.tb_register__DOT__a = 1U;
    Vtb_register___024root____VbeforeTrig_h94953638__0(vlSelf, 
                                                       "@(posedge tb_register.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_register.clk)", 
                                                                     "tb_register.sv", 
                                                                     35);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(1ULL, 
                                                     nullptr, 
                                                     "tb_register.sv", 
                                                     35);
    vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_11 = "reset vs enable"s;
    __Vtask_tb_register__DOT__check__expected_10 = 0U;
    if (VL_UNLIKELY((((::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b) 
                      != (::IData)(__Vtask_tb_register__DOT__check__expected_10))))) {
        VL_WRITEF_NX("FAIL %s: Got: %b, Expected: %b\n",3
                     , 'S',&(vlSelfRef.__Vnontrivs.__Vtask_tb_register__DOT__check__name_11)
                     , '#',1,(::IData)(vlSelfRef.tb_register__DOT__dut__DOT__b)
                     , '#',1,__Vtask_tb_register__DOT__check__expected_10);
        vlSelfRef.tb_register__DOT__errors = ((::IData)(1U) 
                                              + vlSelfRef.tb_register__DOT__errors);
    }
    VL_WRITEF_NX("%0d errors\n",1, '~',32,vlSelfRef.tb_register__DOT__errors);
    VL_FINISH_MT("tb_register.sv", 38, "");
    co_return;
}

VlCoroutine Vtb_register___024root___eval_initial__TOP__Vtiming__1(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(5ULL, 
                                                         nullptr, 
                                                         "tb_register.sv", 
                                                         8);
        vlSelfRef.tb_register__DOT__clk = (1U & (~ (::IData)(vlSelfRef.tb_register__DOT__clk)));
    }
    co_return;
}

bool Vtb_register___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_register___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_register___024root___timing_ready(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___timing_ready\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(
                                                              "@(posedge tb_register.clk)");
    }
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(
                                                              "@(negedge tb_register.clk)");
    }
}

void Vtb_register___024root___timing_resume(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___timing_resume\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.moveToResumeQueue(
                                                                      "@(posedge tb_register.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.moveToResumeQueue(
                                                                      "@(negedge tb_register.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.resume(
                                                           "@(posedge tb_register.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.resume(
                                                           "@(negedge tb_register.clk)");
    if ((((8ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_register___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_register___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_register___024root____VbeforeTrig_h94953638__0(Vtb_register___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root____VbeforeTrig_h94953638__0\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_register__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0)) 
                                       << 2U) | ((::IData)(vlSelfRef.tb_register__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0 
        = vlSelfRef.tb_register__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_register___024root____VbeforeTrig_h949538f1__0(Vtb_register___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root____VbeforeTrig_h949538f1__0\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_register__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0)) 
                                       << 2U) | ((::IData)(vlSelfRef.tb_register__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_register__DOT__clk__0 
        = vlSelfRef.tb_register__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h94953638__0.ready(__VeventDescription);
    }
    if ((4ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
        vlSelfRef.__Vnontrivs.__VtrigSched_h949538f1__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_register___024root___eval_debug_assertions(Vtb_register___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_register___024root___eval_debug_assertions\n"); );
    Vtb_register__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
