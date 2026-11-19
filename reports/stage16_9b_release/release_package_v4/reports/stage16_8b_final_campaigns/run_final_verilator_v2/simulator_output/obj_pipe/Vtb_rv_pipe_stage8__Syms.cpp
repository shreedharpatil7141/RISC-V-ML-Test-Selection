// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vtb_rv_pipe_stage8__pch.h"
#include "Vtb_rv_pipe_stage8.h"
#include "Vtb_rv_pipe_stage8___024root.h"
#include "Vtb_rv_pipe_stage8_rv_s8_observe_if.h"

// FUNCTIONS
Vtb_rv_pipe_stage8__Syms::~Vtb_rv_pipe_stage8__Syms()
{
}

Vtb_rv_pipe_stage8__Syms::Vtb_rv_pipe_stage8__Syms(VerilatedContext* contextp, const char* namep, Vtb_rv_pipe_stage8* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
    , TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__s8_observe{this, Verilated::catName(namep, "tb_rv_pipe_stage8.pipe.s8_observe")}
{
        // Check resources
        Verilated::stackCheck(1235);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-9);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    TOP.__PVT__tb_rv_pipe_stage8__DOT__pipe__DOT__s8_observe = &TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__s8_observe;
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__s8_observe.__Vconfigure(true);
    // Setup scopes
    __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__atomic_mon.configure(this, name(), "tb_rv_pipe_stage8.pipe.g_stage8_monitors.atomic_mon", "atomic_mon", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__csr_mon.configure(this, name(), "tb_rv_pipe_stage8.pipe.g_stage8_monitors.csr_mon", "csr_mon", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__divider_mon.configure(this, name(), "tb_rv_pipe_stage8.pipe.g_stage8_monitors.divider_mon", "divider_mon", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__retire_mon.configure(this, name(), "tb_rv_pipe_stage8.pipe.g_stage8_monitors.retire_mon", "retire_mon", "<null>", -9, VerilatedScope::SCOPE_OTHER);
    __Vscope_tb_rv_pipe_stage8__pipe__g_stage8_monitors__trap_mon.configure(this, name(), "tb_rv_pipe_stage8.pipe.g_stage8_monitors.trap_mon", "trap_mon", "<null>", -9, VerilatedScope::SCOPE_OTHER);
}
