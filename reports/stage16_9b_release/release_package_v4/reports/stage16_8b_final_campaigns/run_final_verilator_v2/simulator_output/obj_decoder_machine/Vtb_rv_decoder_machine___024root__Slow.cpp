// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_decoder_machine.h for the primary calling header

#include "Vtb_rv_decoder_machine__pch.h"
#include "Vtb_rv_decoder_machine__Syms.h"
#include "Vtb_rv_decoder_machine___024root.h"

void Vtb_rv_decoder_machine___024root___ctor_var_reset(Vtb_rv_decoder_machine___024root* vlSelf);

Vtb_rv_decoder_machine___024root::Vtb_rv_decoder_machine___024root(Vtb_rv_decoder_machine__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_rv_decoder_machine___024root___ctor_var_reset(this);
}

void Vtb_rv_decoder_machine___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_rv_decoder_machine___024root::~Vtb_rv_decoder_machine___024root() {
}
