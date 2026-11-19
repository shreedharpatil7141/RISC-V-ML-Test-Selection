// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_rv_pipe_stage8.h for the primary calling header

#ifndef VERILATED_VTB_RV_PIPE_STAGE8_RV_S8_OBSERVE_IF_H_
#define VERILATED_VTB_RV_PIPE_STAGE8_RV_S8_OBSERVE_IF_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_rv_pipe_stage8__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_rv_pipe_stage8_rv_s8_observe_if final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);

    // INTERNAL VARIABLES
    Vtb_rv_pipe_stage8__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_rv_pipe_stage8_rv_s8_observe_if(Vtb_rv_pipe_stage8__Syms* symsp, const char* v__name);
    ~Vtb_rv_pipe_stage8_rv_s8_observe_if();
    VL_UNCOPYABLE(Vtb_rv_pipe_stage8_rv_s8_observe_if);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};

std::string VL_TO_STRING(const Vtb_rv_pipe_stage8_rv_s8_observe_if* obj);

#endif  // guard
