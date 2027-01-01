// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_register.h for the primary calling header

#ifndef VERILATED_VTB_REGISTER___024ROOT_H_
#define VERILATED_VTB_REGISTER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_register__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_register___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_register__DOT__clk;
    ::CData/*0:0*/ tb_register__DOT__a;
    ::CData/*0:0*/ tb_register__DOT__en;
    ::CData/*0:0*/ tb_register__DOT__n_rst;
    ::CData/*0:0*/ tb_register__DOT__dut__DOT__b;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_register__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_register__DOT__n_rst__0;
    ::IData/*31:0*/ tb_register__DOT__errors;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::std::string __Vtask_tb_register__DOT__check__name_1;
            ::std::string __Vtask_tb_register__DOT__check__name_3;
            ::std::string __Vtask_tb_register__DOT__check__name_5;
            ::std::string __Vtask_tb_register__DOT__check__name_7;
            ::std::string __Vtask_tb_register__DOT__check__name_9;
            ::std::string __Vtask_tb_register__DOT__check__name_11;
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h94953638__0;
            ::VlTriggerScheduler __VtrigSched_h949538f1__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_register__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_register___024root(Vtb_register__Syms* symsp, const char* namep);
    ~Vtb_register___024root();
    VL_UNCOPYABLE(Vtb_register___024root);
    VL_UNMOVABLE(Vtb_register___024root);

    // INTERNAL METHODS
};


#endif  // guard
