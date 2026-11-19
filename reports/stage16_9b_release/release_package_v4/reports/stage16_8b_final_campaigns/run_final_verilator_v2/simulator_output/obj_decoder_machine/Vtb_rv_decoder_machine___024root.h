// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_rv_decoder_machine.h for the primary calling header

#ifndef VERILATED_VTB_RV_DECODER_MACHINE___024ROOT_H_
#define VERILATED_VTB_RV_DECODER_MACHINE___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_rv_decoder_machine__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_rv_decoder_machine___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ tb_rv_decoder_machine__DOT__illegal;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_rv_decoder_machine__DOT__insn;
    IData/*31:0*/ tb_rv_decoder_machine__DOT__checks;
    IData/*31:0*/ tb_rv_decoder_machine__DOT__errors;
    IData/*31:0*/ __VactIterCount;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_rv_decoder_machine__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_rv_decoder_machine___024root(Vtb_rv_decoder_machine__Syms* symsp, const char* v__name);
    ~Vtb_rv_decoder_machine___024root();
    VL_UNCOPYABLE(Vtb_rv_decoder_machine___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
