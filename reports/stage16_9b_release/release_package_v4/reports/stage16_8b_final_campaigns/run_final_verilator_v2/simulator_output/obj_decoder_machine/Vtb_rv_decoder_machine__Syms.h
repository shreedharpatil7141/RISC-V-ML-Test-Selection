// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_RV_DECODER_MACHINE__SYMS_H_
#define VERILATED_VTB_RV_DECODER_MACHINE__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_rv_decoder_machine.h"

// INCLUDE MODULE CLASSES
#include "Vtb_rv_decoder_machine___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_rv_decoder_machine__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_rv_decoder_machine* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_rv_decoder_machine___024root TOP;

    // CONSTRUCTORS
    Vtb_rv_decoder_machine__Syms(VerilatedContext* contextp, const char* namep, Vtb_rv_decoder_machine* modelp);
    ~Vtb_rv_decoder_machine__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
