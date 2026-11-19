// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_decoder_machine.h for the primary calling header

#include "Vtb_rv_decoder_machine__pch.h"
#include "Vtb_rv_decoder_machine___024root.h"

VlCoroutine Vtb_rv_decoder_machine___024root___eval_initial__TOP__Vtiming__0(Vtb_rv_decoder_machine___024root* vlSelf);

void Vtb_rv_decoder_machine___024root___eval_initial(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_rv_decoder_machine___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VL_INLINE_OPT VlCoroutine Vtb_rv_decoder_machine___024root___eval_initial__TOP__Vtiming__0(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__label;
    IData/*31:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__bits;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__bits = 0;
    CData/*0:0*/ __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__expected_illegal;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__expected_illegal = 0;
    std::string __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__label;
    // Body
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__label = 
        std::string{"MRET"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__expected_illegal = 0U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__0__bits = 0x30200073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = 0x30200073U;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__0__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__0__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__0__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__0__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__label = 
        std::string{"mstatus-read"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__expected_illegal = 0U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__bits = 0x30002073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__1__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__1__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__1__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__1__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__1__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__label = 
        std::string{"misa-read"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__expected_illegal = 0U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__bits = 0x301020f3U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__2__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__2__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__2__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__2__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__2__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__label = 
        std::string{"misa-CSRRW"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__bits = 0x30101073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__3__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__3__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__3__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__3__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__3__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__label = 
        std::string{"misa-CSRRS-x0"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__expected_illegal = 0U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__bits = 0x30102073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__4__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__4__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__4__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__4__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__4__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__label = 
        std::string{"misa-CSRRS-nonzero-zero-value"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__bits = 0x3010a073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__5__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__5__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__5__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__5__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__5__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__label = 
        std::string{"misa-CSRRSI-nonzero-zimm"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__bits = 0x3010e0f3U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__6__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__6__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__6__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__6__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__6__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__label = 
        std::string{"mip-read"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__expected_illegal = 0U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__bits = 0x34402073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__7__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__7__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__7__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__7__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__7__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__label = 
        std::string{"mip-write"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__bits = 0x34401073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__8__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__8__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__8__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__8__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__8__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__label = 
        std::string{"mip-CSRRSI-zimm0"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__expected_illegal = 0U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__bits = 0x34406073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__9__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__9__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__9__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__9__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__9__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__label = 
        std::string{"custom-ID-read-suppressed"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__expected_illegal = 0U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__bits = 0xcc002073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__10__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__10__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__10__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__10__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__10__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__label = 
        std::string{"custom-ID-write"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__bits = 0xcc001073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__11__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__11__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__11__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__11__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__11__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__label = 
        std::string{"unimplemented-CC1"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__bits = 0xcc102073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__12__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__12__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__12__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__12__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__12__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__label = 
        std::string{"SRET-out-of-scope"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__bits = 0x10200073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__13__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__13__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__13__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__13__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__13__expected_illegal);
    }
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__label = 
        std::string{"WFI-out-of-scope"};
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__expected_illegal = 1U;
    __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__bits = 0x10500073U;
    vlSelfRef.tb_rv_decoder_machine__DOT__insn = __Vtask_tb_rv_decoder_machine__DOT__check_decode__14__bits;
    co_await vlSelfRef.__VdlySched.delay(0x3e8ULL, 
                                         nullptr, "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 
                                         18);
    vlSelfRef.tb_rv_decoder_machine__DOT__checks = 
        ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal) 
                     != (IData)(__Vtask_tb_rv_decoder_machine__DOT__check_decode__14__expected_illegal)))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__errors 
            = ((IData)(1U) + vlSelfRef.tb_rv_decoder_machine__DOT__errors);
        VL_WRITEF_NX("M_DECODER_DIFF %@ insn=%08x illegal=%b expected=%b\n",0,
                     -1,&(__Vtask_tb_rv_decoder_machine__DOT__check_decode__14__label),
                     32,__Vtask_tb_rv_decoder_machine__DOT__check_decode__14__bits,
                     1,(IData)(vlSelfRef.tb_rv_decoder_machine__DOT__illegal),
                     1,__Vtask_tb_rv_decoder_machine__DOT__check_decode__14__expected_illegal);
    }
    if ((0U == vlSelfRef.tb_rv_decoder_machine__DOT__errors)) {
        VL_WRITEF_NX("STAGE7_DECODER_UNIT PASS checks=%0d errors=0\n",0,
                     32,vlSelfRef.tb_rv_decoder_machine__DOT__checks);
    } else {
        VL_WRITEF_NX("STAGE7_DECODER_UNIT FAIL checks=%0d errors=%0d\n",0,
                     32,vlSelfRef.tb_rv_decoder_machine__DOT__checks,
                     32,vlSelfRef.tb_rv_decoder_machine__DOT__errors);
    }
    VL_FINISH_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 42, "");
}

void Vtb_rv_decoder_machine___024root___act_sequent__TOP__0(Vtb_rv_decoder_machine___024root* vlSelf);

void Vtb_rv_decoder_machine___024root___eval_act(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_rv_decoder_machine___024root___act_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_rv_decoder_machine___024root___act_sequent__TOP__0(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___act_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_rv_decoder_machine__DOT__dut__DOT____VdfgExtracted_h768e21e8__0;
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgExtracted_h768e21e8__0 = 0;
    CData/*0:0*/ tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_2;
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_2 = 0;
    CData/*0:0*/ tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_3;
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_3 = 0;
    CData/*0:0*/ tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_4;
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_4 = 0;
    // Body
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgExtracted_h768e21e8__0 
        = ((2U == (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                         >> 0xcU))) | (3U == (7U & 
                                              (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                               >> 0xcU))));
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_3 
        = ((6U == (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                         >> 0xcU))) | (7U == (7U & 
                                              (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                               >> 0xcU))));
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_2 
        = ((1U == (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                         >> 0xcU))) | (2U == (7U & 
                                              (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                               >> 0xcU))));
    tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_4 
        = ((0U == (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                         >> 0xcU))) | (IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_2));
    vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 0U;
    if ((3U != (3U & vlSelfRef.tb_rv_decoder_machine__DOT__insn))) {
        vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
    } else if ((0x40U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
        if ((0x20U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
            if ((0x10U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                if ((8U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                    vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
                } else if ((4U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                    vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
                } else if ((2U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                    if ((1U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                        if ((0x73U != vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                            if ((0x100073U != vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                                vlSelfRef.tb_rv_decoder_machine__DOT__illegal 
                                    = ((0x30200073U 
                                        != vlSelfRef.tb_rv_decoder_machine__DOT__insn) 
                                       && ((1U & (~ 
                                                  ((IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_2) 
                                                   | ((3U 
                                                       == 
                                                       (7U 
                                                        & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                           >> 0xcU))) 
                                                      | ((5U 
                                                          == 
                                                          (7U 
                                                           & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                              >> 0xcU))) 
                                                         | (IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_3)))))) 
                                           || (1U & 
                                               ((~ 
                                                 ((0x800U 
                                                   == 
                                                   (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                    >> 0x14U)) 
                                                  | (0x801U 
                                                     == 
                                                     (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                      >> 0x14U)))) 
                                                & ((~ (IData)(
                                                              ((0xcc000000U 
                                                                == 
                                                                (0xffff8000U 
                                                                 & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) 
                                                               & ((((2U 
                                                                     == 
                                                                     (7U 
                                                                      & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                         >> 0xcU))) 
                                                                    | (3U 
                                                                       == 
                                                                       (7U 
                                                                        & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                           >> 0xcU)))) 
                                                                   | (6U 
                                                                      == 
                                                                      (7U 
                                                                       & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                          >> 0xcU)))) 
                                                                  | (7U 
                                                                     == 
                                                                     (7U 
                                                                      & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                         >> 0xcU))))))) 
                                                   & ((~ 
                                                       (((((((((((0x300U 
                                                                  == 
                                                                  (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                   >> 0x14U)) 
                                                                 | (0x304U 
                                                                    == 
                                                                    (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                     >> 0x14U))) 
                                                                | (0x305U 
                                                                   == 
                                                                   (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                    >> 0x14U))) 
                                                               | (0x340U 
                                                                  == 
                                                                  (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                   >> 0x14U))) 
                                                              | (0x341U 
                                                                 == 
                                                                 (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                  >> 0x14U))) 
                                                             | (0x342U 
                                                                == 
                                                                (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                 >> 0x14U))) 
                                                            | (0x343U 
                                                               == 
                                                               (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                >> 0x14U))) 
                                                           | (0xb00U 
                                                              == 
                                                              (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                               >> 0x14U))) 
                                                          | (0xb80U 
                                                             == 
                                                             (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                              >> 0x14U))) 
                                                         | (0xb02U 
                                                            == 
                                                            (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                             >> 0x14U))) 
                                                        | (0xb82U 
                                                           == 
                                                           (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                            >> 0x14U)))) 
                                                      & ((~ 
                                                          ((0x301U 
                                                            == 
                                                            (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                             >> 0x14U)) 
                                                           | (0x344U 
                                                              == 
                                                              (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                               >> 0x14U)))) 
                                                         | ((1U 
                                                             == 
                                                             (7U 
                                                              & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                 >> 0xcU))) 
                                                            | ((5U 
                                                                == 
                                                                (7U 
                                                                 & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                    >> 0xcU))) 
                                                               | (((IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgExtracted_h768e21e8__0) 
                                                                   | (IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_3)) 
                                                                  & (0U 
                                                                     != 
                                                                     (0x1fU 
                                                                      & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                         >> 0xfU)))))))))))));
                            }
                        }
                    } else {
                        vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
                    }
                } else {
                    vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
                }
            } else {
                vlSelfRef.tb_rv_decoder_machine__DOT__illegal 
                    = ((8U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)
                        ? ((1U & (~ (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                     >> 2U))) || ((1U 
                                                   & (~ 
                                                      (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn))))
                        : ((4U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)
                            ? ((1U & (~ (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                         >> 1U))) || 
                               ((1U & (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn)) 
                                || (0U != (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                 >> 0xcU)))))
                            : ((1U & (~ (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                         >> 1U))) || 
                               ((1U & (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn)) 
                                || (IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgExtracted_h768e21e8__0)))));
            }
        } else {
            vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
        }
    } else if ((0x20U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
        vlSelfRef.tb_rv_decoder_machine__DOT__illegal 
            = ((0x10U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)
                ? ((1U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                          >> 3U)) || ((4U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)
                                       ? ((1U & (~ 
                                                 (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                  >> 1U))) 
                                          || (1U & 
                                              (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn)))
                                       : ((1U & (~ 
                                                 (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                  >> 1U))) 
                                          || ((1U & 
                                               (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn)) 
                                              || ((0U 
                                                   != 
                                                   (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                    >> 0x19U)) 
                                                  && (1U 
                                                      & ((0x20U 
                                                          == 
                                                          (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                           >> 0x19U))
                                                          ? 
                                                         (~ 
                                                          ((0U 
                                                            == 
                                                            (7U 
                                                             & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                >> 0xcU))) 
                                                           | (5U 
                                                              == 
                                                              (7U 
                                                               & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                                  >> 0xcU)))))
                                                          : 
                                                         (1U 
                                                          != 
                                                          (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                           >> 0x19U)))))))))
                : ((1U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                          >> 3U)) || ((1U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                             >> 2U)) 
                                      || ((1U & (~ 
                                                 (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                  >> 1U))) 
                                          || ((1U & 
                                               (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn)) 
                                              || (1U 
                                                  & (~ (IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_4))))))));
    } else if ((0x10U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
        if ((8U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
            vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
        } else if ((4U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
            vlSelfRef.tb_rv_decoder_machine__DOT__illegal 
                = ((1U & (~ (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                             >> 1U))) || (1U & (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn)));
        } else if ((2U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
            if ((1U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                if ((1U == (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                  >> 0xcU)))) {
                    vlSelfRef.tb_rv_decoder_machine__DOT__illegal 
                        = (0U != (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                  >> 0x19U));
                } else if ((5U == (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                         >> 0xcU)))) {
                    vlSelfRef.tb_rv_decoder_machine__DOT__illegal 
                        = (1U & (~ ((0U == (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                            >> 0x19U)) 
                                    | (0x20U == (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                 >> 0x19U)))));
                }
            } else {
                vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
            }
        } else {
            vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
        }
    } else if ((8U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
        if ((4U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
            if ((2U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                if ((1U & vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                    if ((0U != (7U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                      >> 0xcU)))) {
                        if ((0x100fU != vlSelfRef.tb_rv_decoder_machine__DOT__insn)) {
                            vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
                        }
                    }
                } else {
                    vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
                }
            } else {
                vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
            }
        } else {
            vlSelfRef.tb_rv_decoder_machine__DOT__illegal = 1U;
        }
    } else {
        vlSelfRef.tb_rv_decoder_machine__DOT__illegal 
            = ((1U & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                      >> 2U)) || ((1U & (~ (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                            >> 1U))) 
                                  || ((1U & (~ vlSelfRef.tb_rv_decoder_machine__DOT__insn)) 
                                      || (1U & (~ ((IData)(tb_rv_decoder_machine__DOT__dut__DOT____VdfgRegularize_h3129dcd2_0_4) 
                                                   | ((4U 
                                                       == 
                                                       (7U 
                                                        & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                           >> 0xcU))) 
                                                      | (5U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.tb_rv_decoder_machine__DOT__insn 
                                                             >> 0xcU))))))))));
    }
}

void Vtb_rv_decoder_machine___024root___eval_nba(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_decoder_machine___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vtb_rv_decoder_machine___024root___timing_resume(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_rv_decoder_machine___024root___eval_triggers__act(Vtb_rv_decoder_machine___024root* vlSelf);

bool Vtb_rv_decoder_machine___024root___eval_phase__act(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_rv_decoder_machine___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_rv_decoder_machine___024root___timing_resume(vlSelf);
        Vtb_rv_decoder_machine___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_rv_decoder_machine___024root___eval_phase__nba(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_rv_decoder_machine___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_decoder_machine___024root___dump_triggers__nba(Vtb_rv_decoder_machine___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_decoder_machine___024root___dump_triggers__act(Vtb_rv_decoder_machine___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_rv_decoder_machine___024root___eval(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vtb_rv_decoder_machine___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 2, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_rv_decoder_machine___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_decoder_machine.sv", 2, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_rv_decoder_machine___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_rv_decoder_machine___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_rv_decoder_machine___024root___eval_debug_assertions(Vtb_rv_decoder_machine___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_decoder_machine__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_decoder_machine___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
