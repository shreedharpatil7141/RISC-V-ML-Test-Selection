// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_RV_PIPE_STAGE8__SYMS_H_
#define VERILATED_VTB_RV_PIPE_STAGE8__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_rv_pipe_stage8.h"

// INCLUDE MODULE CLASSES
#include "Vtb_rv_pipe_stage8___024root.h"
#include "Vtb_rv_pipe_stage8_rv_s8_observe_if.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vtb_rv_pipe_stage8__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_rv_pipe_stage8* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_rv_pipe_stage8___024root   TOP;
    Vtb_rv_pipe_stage8_rv_s8_observe_if TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__s8_observe;

    // SCOPE NAMES
    VerilatedScope __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__atomic_mon;
    VerilatedScope __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__csr_mon;
    VerilatedScope __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__divider_mon;
    VerilatedScope __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__retire_mon;
    VerilatedScope __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__trap_mon;

    // CONSTRUCTORS
    Vtb_rv_pipe_stage8__Syms(VerilatedContext* contextp, const char* namep, Vtb_rv_pipe_stage8* modelp);
    ~Vtb_rv_pipe_stage8__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
