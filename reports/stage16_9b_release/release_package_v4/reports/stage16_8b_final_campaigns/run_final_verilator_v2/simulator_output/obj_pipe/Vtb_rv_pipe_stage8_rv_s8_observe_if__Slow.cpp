// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_pipe_stage8.h for the primary calling header

#include "Vtb_rv_pipe_stage8__pch.h"
#include "Vtb_rv_pipe_stage8__Syms.h"
#include "Vtb_rv_pipe_stage8_rv_s8_observe_if.h"

void Vtb_rv_pipe_stage8_rv_s8_observe_if___ctor_var_reset(Vtb_rv_pipe_stage8_rv_s8_observe_if* vlSelf);

Vtb_rv_pipe_stage8_rv_s8_observe_if::Vtb_rv_pipe_stage8_rv_s8_observe_if(Vtb_rv_pipe_stage8__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vtb_rv_pipe_stage8_rv_s8_observe_if___ctor_var_reset(this);
}

void Vtb_rv_pipe_stage8_rv_s8_observe_if::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_rv_pipe_stage8_rv_s8_observe_if::~Vtb_rv_pipe_stage8_rv_s8_observe_if() {
}
