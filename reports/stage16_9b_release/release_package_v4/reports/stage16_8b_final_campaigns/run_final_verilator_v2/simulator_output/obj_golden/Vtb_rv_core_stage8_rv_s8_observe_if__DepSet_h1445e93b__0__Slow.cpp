// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_core_stage8.h for the primary calling header

#include "Vtb_rv_core_stage8__pch.h"
#include "Vtb_rv_core_stage8_rv_s8_observe_if.h"

VL_ATTR_COLD void Vtb_rv_core_stage8_rv_s8_observe_if___ctor_var_reset(Vtb_rv_core_stage8_rv_s8_observe_if* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+              Vtb_rv_core_stage8_rv_s8_observe_if___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
}
