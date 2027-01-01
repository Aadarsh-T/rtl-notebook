// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_register.h for the primary calling header

#include "Vtb_register__pch.h"

void Vtb_register___024root___ctor_var_reset(Vtb_register___024root* vlSelf);

void Vtb_register___024root__ctor(Vtb_register___024root* vlSelf, Vtb_register__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_1);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_3);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_5);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_7);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_9);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_11);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h94953638__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h949538f1__0);
    // Reset structure values
    Vtb_register___024root___ctor_var_reset(vlSelf);
}

Vtb_register___024root::Vtb_register___024root(Vtb_register__Syms* symsp, const char* namep) {
    Vtb_register___024root__ctor(this, symsp, namep);
}

void Vtb_register___024root__dtor(Vtb_register___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h949538f1__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h94953638__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_11);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_9);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_7);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_5);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_3);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__Vtask_tb_register__DOT__check__name_1);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_register___024root::~Vtb_register___024root() {
    Vtb_register___024root__dtor(this);
}
