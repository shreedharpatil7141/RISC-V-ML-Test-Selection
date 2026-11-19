// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_rv_decoder_machine__pch.h"

//============================================================
// Constructors

Vtb_rv_decoder_machine::Vtb_rv_decoder_machine(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_rv_decoder_machine__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vtb_rv_decoder_machine::Vtb_rv_decoder_machine(const char* _vcname__)
    : Vtb_rv_decoder_machine(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_rv_decoder_machine::~Vtb_rv_decoder_machine() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_rv_decoder_machine___024root___eval_debug_assertions(Vtb_rv_decoder_machine___024root* vlSelf);
#endif  // VL_DEBUG
void Vtb_rv_decoder_machine___024root___eval_static(Vtb_rv_decoder_machine___024root* vlSelf);
void Vtb_rv_decoder_machine___024root___eval_initial(Vtb_rv_decoder_machine___024root* vlSelf);
void Vtb_rv_decoder_machine___024root___eval_settle(Vtb_rv_decoder_machine___024root* vlSelf);
void Vtb_rv_decoder_machine___024root___eval(Vtb_rv_decoder_machine___024root* vlSelf);

void Vtb_rv_decoder_machine::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_rv_decoder_machine::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_rv_decoder_machine___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vtb_rv_decoder_machine___024root___eval_static(&(vlSymsp->TOP));
        Vtb_rv_decoder_machine___024root___eval_initial(&(vlSymsp->TOP));
        Vtb_rv_decoder_machine___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vtb_rv_decoder_machine___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vtb_rv_decoder_machine::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vtb_rv_decoder_machine::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_rv_decoder_machine::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vtb_rv_decoder_machine___024root___eval_final(Vtb_rv_decoder_machine___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv_decoder_machine::final() {
    Vtb_rv_decoder_machine___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_rv_decoder_machine::hierName() const { return vlSymsp->name(); }
const char* Vtb_rv_decoder_machine::modelName() const { return "Vtb_rv_decoder_machine"; }
unsigned Vtb_rv_decoder_machine::threads() const { return 1; }
void Vtb_rv_decoder_machine::prepareClone() const { contextp()->prepareClone(); }
void Vtb_rv_decoder_machine::atClone() const {
    contextp()->threadPoolpOnClone();
}
