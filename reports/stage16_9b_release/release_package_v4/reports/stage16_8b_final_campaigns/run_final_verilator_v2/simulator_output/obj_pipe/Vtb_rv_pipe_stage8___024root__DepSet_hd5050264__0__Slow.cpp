// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_pipe_stage8.h for the primary calling header

#include "Vtb_rv_pipe_stage8__pch.h"
#include "Vtb_rv_pipe_stage8___024root.h"

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_static__TOP(Vtb_rv_pipe_stage8___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_static(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_rv_pipe_stage8___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_static__TOP(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__clk = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_msip = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_mtip = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_meip = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc = 0xffffffffU;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_level_mask = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_fired = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_seen = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_pc = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_raw = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_ilen = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_starts = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_dones = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__busy_cycles = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_aborts_started = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_commits = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_writes = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__instret = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__stall_cnt = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__redirect_cnt = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_error = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__previous_md_done = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_valid = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_pc = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_raw = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_ilen = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__expect_cause = 1U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__check_gp = 1U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__timeout = 0x1e8480U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__cycles = 0U;
}

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_initial__TOP(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[1U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[2U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[3U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[4U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[5U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[6U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[7U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[8U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[9U] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xaU] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xbU] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xcU] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xdU] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xeU] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xfU] = 0ULL;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[1U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[2U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[3U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[4U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[5U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[6U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[7U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[8U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[9U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0xaU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0xbU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0xcU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0xdU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0xeU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0xfU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x10U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x11U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x12U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x13U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x14U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x15U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x16U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x17U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x18U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x19U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x1aU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x1bU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x1cU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x1dU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x1eU] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[0x1fU] = 0U;
}

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_final(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___dump_triggers__stl(Vtb_rv_pipe_stage8___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_rv_pipe_stage8___024root___eval_phase__stl(Vtb_rv_pipe_stage8___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_settle(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_settle\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vtb_rv_pipe_stage8___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_stage8.sv", 8, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_rv_pipe_stage8___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___dump_triggers__stl(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___dump_triggers__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___stl_sequent__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_stl(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_rv_pipe_stage8___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___stl_sequent__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata;
    tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__csr_data;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__csr_data = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_9;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_9 = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11 = 0;
    SData/*15:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel = 0;
    CData/*7:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__length_bits;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__length_bits = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_compressed;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_compressed = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_prefix32;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_prefix32 = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr = 0;
    CData/*3:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause = 0;
    CData/*1:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__quadrant;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__quadrant = 0;
    CData/*2:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3 = 0;
    CData/*4:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd = 0;
    CData/*4:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2 = 0;
    CData/*4:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rdp;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rdp = 0;
    CData/*4:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p = 0;
    CData/*4:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm = 0;
    CData/*1:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__caop;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__caop = 0;
    CData/*2:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__nnn;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__nnn = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ecall;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ecall = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ebreak;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ebreak = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0 = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_2;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_2 = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_3;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_3 = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_4;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_4 = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__exmem_prod;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__exmem_prod = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__memwb_prod;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__memwb_prod = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_y;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_y = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__redirect_raw;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__redirect_raw = 0;
    CData/*3:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__mul_y;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__mul_y = 0;
    QData/*63:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__a_ss;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__a_ss = 0;
    QData/*63:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_ss;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_ss = 0;
    QData/*63:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_su;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_su = 0;
    QData/*63:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_ss;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_ss = 0;
    QData/*63:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_su;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_su = 0;
    QData/*63:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_uu;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_uu = 0;
    QData/*32:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder = 0;
    QData/*32:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_ext;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_ext = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_2_6;
    __VdfgRegularize_hd87f99a1_2_6 = 0;
    // Body
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
            >> 0x12U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
            >> 0x11U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder 
        = (((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q)) 
            << 1U) | (QData)((IData)((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q 
                                      >> 0x1fU))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_ext 
        = (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_abs_q));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_next 
        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_next 
        = (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q 
           << 1U);
    if ((tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder 
         >= tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_ext)) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_next 
            = (0x1ffffffffULL & (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder 
                                 - tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_ext));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_next 
            = (1U | vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_next);
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata = 
        ((0U != (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                 >> 0x10U)) ? 0U : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
         [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                      >> 2U))]);
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_1 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
            >> 0x1fU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         >> 0x1dU));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11 
        = (IData)((((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                     >> 0x1dU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                                  >> 8U)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                             >> 0x1fU)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__imm 
        = ((0x8000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
            ? ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                ? ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                    ? 0U : ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                             ? ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                 ? ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                     ? ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                         ? ((((- (IData)(
                                                         (1U 
                                                          & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                             >> 8U)))) 
                                              << 0x15U) 
                                             | (0x100000U 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                   << 0xcU))) 
                                            | (((0xff000U 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 9U)) 
                                                | (0x800U 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 0x12U))) 
                                               | (0x7feU 
                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                      << 3U) 
                                                     | (6U 
                                                        & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                           >> 0x1dU))))))
                                         : 0U) : 0U)
                                 : 0U) : ((0x800U & 
                                           vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                           ? ((0x400U 
                                               & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                               ? ((0x200U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                   ? 
                                                  (((- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                   >> 8U)))) 
                                                    << 0xcU) 
                                                   | (0xfffU 
                                                      & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                          << 3U) 
                                                         | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                            >> 0x1dU))))
                                                   : 0U)
                                               : 0U)
                                           : ((0x400U 
                                               & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                               ? ((0x200U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                   ? 
                                                  (((- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                   >> 8U)))) 
                                                    << 0xdU) 
                                                   | (((0x1000U 
                                                        & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                           << 4U)) 
                                                       | (0x800U 
                                                          & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                             >> 5U))) 
                                                      | ((0x7e0U 
                                                          & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                             << 3U)) 
                                                         | (0x1eU 
                                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                               >> 0x10U)))))
                                                   : 0U)
                                               : 0U))))
                : 0U) : ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                          ? ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                              ? ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                  ? 0U : ((0x800U & 
                                           vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                           ? ((0x400U 
                                               & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                               ? ((0x200U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                   ? 
                                                  (0xfffff000U 
                                                   & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                       << 0x17U) 
                                                      | (0x7ff000U 
                                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                            >> 9U))))
                                                   : 0U)
                                               : 0U)
                                           : 0U)) : 
                             ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                               ? 0U : ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                        ? 0U : ((0x400U 
                                                 & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                 ? 
                                                ((0x200U 
                                                  & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                  ? 
                                                 (((- (IData)(
                                                              (1U 
                                                               & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                  >> 8U)))) 
                                                   << 0xcU) 
                                                  | ((0xfe0U 
                                                      & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                         << 3U)) 
                                                     | (0x1fU 
                                                        & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                           >> 0x10U))))
                                                  : 0U)
                                                 : 0U))))
                          : ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                              ? ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                  ? 0U : ((0x800U & 
                                           vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                           ? ((0x400U 
                                               & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                               ? ((0x200U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                   ? 
                                                  (0xfffff000U 
                                                   & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                       << 0x17U) 
                                                      | (0x7ff000U 
                                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                            >> 9U))))
                                                   : 0U)
                                               : 0U)
                                           : ((0x400U 
                                               & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                               ? ((0x200U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                   ? 
                                                  (((- (IData)(
                                                               (1U 
                                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                   >> 8U)))) 
                                                    << 0xcU) 
                                                   | (0xfffU 
                                                      & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                          << 3U) 
                                                         | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                            >> 0x1dU))))
                                                   : 0U)
                                               : 0U)))
                              : ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                  ? 0U : ((0x800U & 
                                           vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                           ? 0U : (
                                                   (0x400U 
                                                    & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                    ? 
                                                   ((0x200U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 
                                                    (((- (IData)(
                                                                 (1U 
                                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                     >> 8U)))) 
                                                      << 0xcU) 
                                                     | (0xfffU 
                                                        & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                            << 3U) 
                                                           | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                              >> 0x1dU))))
                                                     : 0U)
                                                    : 0U))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_0 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
            >> 0x11U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         >> 0x1dU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_1 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
            >> 0x10U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         >> 0x1dU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_13 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
            >> 8U) & (IData)(((0x7300U == (0x7f00U 
                                           & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U])) 
                              & ((1U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                               >> 0x14U))) 
                                 | ((2U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                  >> 0x14U))) 
                                    | ((3U == (7U & 
                                               (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                >> 0x14U))) 
                                       | ((5U == (7U 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                     >> 0x14U))) 
                                          | ((6U == 
                                              (7U & 
                                               (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                >> 0x14U))) 
                                             | (7U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                    >> 0x14U)))))))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_3 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
            >> 0x10U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                         >> 8U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_12 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
            >> 0x1fU) & ((0x73U == (0x7fU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                              << 1U) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                >> 0x1fU)))) 
                         & ((1U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                          >> 0xbU))) 
                            | ((2U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                             >> 0xbU))) 
                               | ((3U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                >> 0xbU))) 
                                  | ((5U == (7U & (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                   >> 0xbU))) 
                                     | ((6U == (7U 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                   >> 0xbU))) 
                                        | (7U == (7U 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                     >> 0xbU))))))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__mret 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
            >> 0x10U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel 
        = (0xffffU & ((2U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)
                       ? ((0U != (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                                  >> 0x10U)) ? 0U : 
                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                           [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                                        >> 2U))] >> 0x10U))
                       : ((0U != (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                                  >> 0x10U)) ? 0U : 
                          vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                          [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                                       >> 2U))])));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_levels 
        = (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_meip) 
            << 2U) | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_mtip) 
                       << 1U) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_msip)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__wb_rf_we 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
            >> 0x14U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_8 
        = (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
             << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                       >> 0x1dU)) + (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                              >> 0x18U)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ebreak = 0U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ecall = 0U;
    vlSelfRef.__VdfgRegularize_hd87f99a1_2_3 = ((0x1fU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                    >> 9U)) 
                                                == 
                                                (0x1fU 
                                                 & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                     << 2U) 
                                                    | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                       >> 0x1eU))));
    vlSelfRef.__VdfgRegularize_hd87f99a1_2_2 = ((0x1fU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                    >> 0xeU)) 
                                                == 
                                                (0x1fU 
                                                 & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                     << 2U) 
                                                    | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                       >> 0x1eU))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_m = 0U;
    if ((3U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                      >> 9U)))) {
        if ((0x8000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                  >> 0xcU)))) {
                        if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 0xbU)))) {
                            if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                    if ((0x73U != (
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 0x17U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U)))) {
                                        if ((0x100073U 
                                             == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                  << 0x17U) 
                                                 | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 9U)))) {
                                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ebreak = 1U;
                                        }
                                    }
                                    if ((0x73U == (
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 0x17U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U)))) {
                                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ecall = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                      >> 0xfU)))) {
            if ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                  >> 0xcU)))) {
                        if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 0xbU)))) {
                            if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                    if ((0U != (0x7fU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                   >> 2U)))) {
                                        if ((0x20U 
                                             != (0x7fU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    >> 2U)))) {
                                            if ((1U 
                                                 == 
                                                 (0x7fU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                     >> 2U)))) {
                                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_m = 1U;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((0U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                      >> 0x15U)))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_be 
            = (0xfU & ((IData)(1U) << (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             >> 4U))));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_wdata 
            = ((0xff000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                               << 0x14U)) | ((0xff0000U 
                                              & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                 << 0xcU)) 
                                             | ((0xff00U 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                    << 4U)) 
                                                | (0xffU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                      >> 4U)))));
    } else if ((1U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                             >> 0x15U)))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_be 
            = (0xfU & ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U])
                        ? 0xcU : 3U));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_wdata 
            = ((0xffff0000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                               << 0xcU)) | (0xffffU 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                               >> 4U)));
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_be 
            = (0xfU & 0xfU);
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_wdata 
            = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                             >> 4U));
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__exmem_prod 
        = (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
             >> 0x18U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                          >> 8U)) & (~ ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                         >> 0x14U) 
                                        | (0U == (0x1fU 
                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                      << 2U) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                        >> 0x1eU)))))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__memwb_prod 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
            >> 0x1fU) & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                          >> 0x14U) & (0U != (0x1fU 
                                              & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                 >> 0x15U)))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned = 0U;
    if ((IData)((0U != (0x180000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])))) {
        if ((1U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                          >> 0x15U)))) {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned 
                = (1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                         >> 4U));
        } else if ((2U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                 >> 0x15U)))) {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned 
                = (0U != (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                >> 4U)));
        }
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__sc_success 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid) 
           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr 
              == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                   << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                >> 4U))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0 
        = ((2U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                         >> 0x15U))) | (3U == (7U & 
                                               (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                >> 0x15U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
            >> 0x12U) & (0x18U == (0xf8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
            >> 0x12U) & (0x10U == (0xf8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
        = ((0U != (0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                               << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                           >> 0x14U))))
            ? 0U : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
           [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                        >> 6U))]);
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_2 
        = ((1U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                         >> 0x15U))) | (2U == (7U & 
                                               (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                >> 0x15U))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_3 
        = ((6U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                         >> 0x15U))) | (7U == (7U & 
                                               (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                >> 0x15U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_2 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_1) 
           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
              >> 6U));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__nnn 
        = (7U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                 >> 0xcU));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_prefix32 = 0U;
    if ((3U == (3U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel)))) {
        if ((7U != (7U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                          >> 2U)))) {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_prefix32 = 1U;
        }
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_compressed = 0U;
    if ((3U != (3U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel)))) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__length_bits = 0x10U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_compressed = 1U;
    } else {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__length_bits 
            = ((7U != (7U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                             >> 2U))) ? 0x20U : ((0x1fU 
                                                  == 
                                                  (0x3fU 
                                                   & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel)))
                                                  ? 0x30U
                                                  : 
                                                 ((0x3fU 
                                                   == 
                                                   (0x7fU 
                                                    & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel)))
                                                   ? 0x40U
                                                   : 
                                                  ((0x7fU 
                                                    == 
                                                    (0x7fU 
                                                     & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel)))
                                                    ? 
                                                   ((7U 
                                                     == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__nnn))
                                                     ? 0U
                                                     : 
                                                    (0xffU 
                                                     & ((IData)(0x50U) 
                                                        + 
                                                        ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__nnn) 
                                                         << 4U))))
                                                    : 0U))));
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 0U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__quadrant 
        = (3U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3 
        = (7U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                 >> 0xdU));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd 
        = (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                    >> 7U));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2 
        = (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                    >> 2U));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rdp 
        = (8U | (7U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                       >> 2U)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p 
        = (8U | (7U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                       >> 7U)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p 
        = (8U | (7U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                       >> 2U)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm = 0U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm = 0U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__caop 
        = (3U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                 >> 5U));
    if (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_compressed) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 0U;
        if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__quadrant))) {
            if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm 
                    = ((0x3c0U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                  >> 1U)) | (((0x30U 
                                               & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 7U)) 
                                              | (8U 
                                                 & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                    >> 2U))) 
                                             | (4U 
                                                & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                   >> 4U))));
                if ((0U == tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm)) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                } else {
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__rd 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rdp;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__imm 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__Vfuncout 
                        = (0x10013U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__imm 
                                        << 0x14U) | 
                                       ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__rd) 
                                        << 7U)));
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                        = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__Vfuncout;
                }
            } else if (((2U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3)) 
                        || (6U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3)))) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm 
                    = ((0x40U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                 << 1U)) | ((0x38U 
                                             & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                >> 7U)) 
                                            | (4U & 
                                               ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                >> 4U))));
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                    = ((2U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))
                        ? ([&]() {
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__rd 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rdp;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__rs1 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__imm 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__Vfuncout 
                                = (0x2003U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__imm 
                                               << 0x14U) 
                                              | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__rs1) 
                                                  << 0xfU) 
                                                 | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__rd) 
                                                    << 7U))));
                        }(), vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__Vfuncout)
                        : ([&]() {
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__rs1 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__rs2 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__imm 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__Vfuncout 
                                = (0x2023U | (((0xfe000000U 
                                                & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__imm 
                                                   << 0x14U)) 
                                               | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__rs2) 
                                                  << 0x14U)) 
                                              | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__rs1) 
                                                  << 0xfU) 
                                                 | (0xf80U 
                                                    & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__imm 
                                                       << 7U)))));
                        }(), vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__Vfuncout));
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
            }
        } else if ((1U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__quadrant))) {
            if ((4U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                if ((2U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                        = (((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                              >> 0xcU)))) 
                            << 9U) | (((0x100U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 4U)) 
                                       | ((0xc0U & 
                                           ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                            << 1U)) 
                                          | (0x20U 
                                             & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                << 3U)))) 
                                      | ((0x18U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                   >> 7U)) 
                                         | (6U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 2U)))));
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__funct3 
                        = ((6U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))
                            ? 0U : 1U);
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__rs1 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__imm 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__Vfuncout 
                        = (0x63U | ((0x80000000U & 
                                     (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__imm 
                                      << 0x13U)) | 
                                    ((0x7e000000U & 
                                      (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__imm 
                                       << 0x14U)) | 
                                     ((((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__rs1) 
                                        << 0xfU) | 
                                       ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__funct3) 
                                        << 0xcU)) | 
                                      ((0xf00U & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__imm 
                                                  << 7U)) 
                                       | (0x80U & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__imm 
                                                   >> 4U)))))));
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                        = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__Vfuncout;
                } else if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                        = (((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                              >> 0xcU)))) 
                            << 0xcU) | ((((0x800U & 
                                           ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                            >> 1U)) 
                                          | (0x400U 
                                             & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                << 2U))) 
                                         | ((0x300U 
                                             & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                >> 1U)) 
                                            | ((0x80U 
                                                & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                   << 1U)) 
                                               | (0x40U 
                                                  & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                     >> 1U))))) 
                                        | (((0x20U 
                                             & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                << 3U)) 
                                            | (0x10U 
                                               & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 7U))) 
                                           | (0xeU 
                                              & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                 >> 2U)))));
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__rd 
                        = ((1U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))
                            ? 1U : 0U);
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__imm 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__Vfuncout 
                        = (0x6fU | (((0x80000000U & 
                                      (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__imm 
                                       << 0xbU)) | 
                                     ((0x7fe00000U 
                                       & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__imm 
                                          << 0x14U)) 
                                      | (0x100000U 
                                         & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__imm 
                                            << 9U)))) 
                                    | ((0xff000U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__imm) 
                                       | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__rd) 
                                          << 7U))));
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                        = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__Vfuncout;
                } else if ((0x800U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel))) {
                    if ((0x400U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel))) {
                        if ((0x1000U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel))) {
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                        } else if ((2U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__caop))) {
                            if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__caop))) {
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rd 
                                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rs1 
                                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rs2 
                                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p;
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__Vfuncout 
                                    = (0x7033U | ((
                                                   ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rs2) 
                                                    << 0x14U) 
                                                   | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rs1) 
                                                      << 0xfU)) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rd) 
                                                     << 7U)));
                                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__Vfuncout;
                            } else {
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rd 
                                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rs1 
                                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rs2 
                                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p;
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__Vfuncout 
                                    = (0x6033U | ((
                                                   ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rs2) 
                                                    << 0x14U) 
                                                   | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rs1) 
                                                      << 0xfU)) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rd) 
                                                     << 7U)));
                                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__Vfuncout;
                            }
                        } else if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__caop))) {
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rd 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rs1 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rs2 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__Vfuncout 
                                = (0x4033U | ((((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rs2) 
                                                << 0x14U) 
                                               | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rs1) 
                                                  << 0xfU)) 
                                              | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rd) 
                                                 << 7U)));
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                                = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__Vfuncout;
                        } else {
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rd 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rs1 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rs2 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2p;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__Vfuncout 
                                = (0x40000033U | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rs2) 
                                                   << 0x14U) 
                                                  | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rs1) 
                                                      << 0xfU) 
                                                     | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rd) 
                                                        << 7U))));
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                                = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__Vfuncout;
                        }
                    } else {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                            = (((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 0xcU)))) 
                                << 6U) | ((0x20U & 
                                           ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                            >> 7U)) 
                                          | (0x1fU 
                                             & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                >> 2U))));
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__rd 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__rs1 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__imm 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__Vfuncout 
                            = (0x7013U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__imm 
                                           << 0x14U) 
                                          | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__rs1) 
                                              << 0xfU) 
                                             | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__rd) 
                                                << 7U))));
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                            = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__Vfuncout;
                    }
                } else if ((0x1000U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                } else if ((0U == (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                            >> 2U)))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x13U;
                } else {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                        = (((1U == (3U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                          >> 0xaU))) 
                            << 0xaU) | (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                 >> 2U)));
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__rd 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__rs1 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs1p;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__imm 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__Vfuncout 
                        = (0x5013U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__imm 
                                       << 0x14U) | 
                                      (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__rs1) 
                                        << 0xfU) | 
                                       ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__rd) 
                                        << 7U))));
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                        = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__Vfuncout;
                }
            } else if ((2U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                    if ((2U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))) {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                            = (((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 0xcU)))) 
                                << 0xaU) | ((((0x200U 
                                               & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 3U)) 
                                              | (0x180U 
                                                 & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                    << 4U))) 
                                             | ((0x40U 
                                                 & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                    << 1U)) 
                                                | (0x20U 
                                                   & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                      << 3U)))) 
                                            | (0x10U 
                                               & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 2U))));
                        if ((0U == tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm)) {
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                        } else {
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__14__imm 
                                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__14__Vfuncout 
                                = (0x10113U | (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__14__imm 
                                               << 0x14U));
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                                = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__14__Vfuncout;
                        }
                    } else {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                            = ((((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                   >> 0xcU)))) 
                                 << 0x12U) | (0x20000U 
                                              & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                 << 5U))) 
                               | (0x1f000U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                              << 0xaU)));
                        if ((0U == ((0x20U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                              >> 7U)) 
                                    | (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                >> 2U))))) {
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                        } else {
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                                = ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))
                                    ? 0x13U : (0x37U 
                                               | ((0xfffff000U 
                                                   & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm) 
                                                  | ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd) 
                                                     << 7U))));
                        }
                    }
                } else {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                        = (((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                              >> 0xcU)))) 
                            << 6U) | ((0x20U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                >> 7U)) 
                                      | (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 2U))));
                    if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))) {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x13U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__rd 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__imm 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__Vfuncout 
                            = (0x13U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__imm 
                                         << 0x14U) 
                                        | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__rd) 
                                           << 7U)));
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                            = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__Vfuncout;
                    }
                }
            } else if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                    = (((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                          >> 0xcU)))) 
                        << 0xcU) | ((((0x800U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                 >> 1U)) 
                                      | (0x400U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                   << 2U))) 
                                     | ((0x300U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                   >> 1U)) 
                                        | ((0x80U & 
                                            ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                             << 1U)) 
                                           | (0x40U 
                                              & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                 >> 1U))))) 
                                    | (((0x20U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  << 3U)) 
                                        | (0x10U & 
                                           ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                            >> 7U))) 
                                       | (0xeU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                  >> 2U)))));
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__rd 
                    = ((1U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))
                        ? 1U : 0U);
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__imm 
                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__Vfuncout 
                    = (0x6fU | (((0x80000000U & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__imm 
                                                 << 0xbU)) 
                                 | ((0x7fe00000U & 
                                     (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__imm 
                                      << 0x14U)) | 
                                    (0x100000U & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__imm 
                                                  << 9U)))) 
                                | ((0xff000U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__imm) 
                                   | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__rd) 
                                      << 7U))));
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__Vfuncout;
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                    = (((- (IData)((1U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                          >> 0xcU)))) 
                        << 6U) | ((0x20U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                            >> 7U)) 
                                  | (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                              >> 2U))));
                if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x13U;
                } else if ((0U == tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm)) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x13U;
                } else {
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__rd 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__rs1 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__imm 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__Vfuncout 
                        = (0x13U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__imm 
                                     << 0x14U) | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__rs1) 
                                                   << 0xfU) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__rd) 
                                                     << 7U))));
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                        = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__Vfuncout;
                }
            }
        } else if ((2U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__quadrant))) {
            if ((4U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                if ((2U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                    if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                    } else {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm 
                            = ((0xc0U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                         >> 1U)) | 
                               (0x3cU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                         >> 7U)));
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__rs2 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__imm 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__Vfuncout 
                            = (0x12023U | (((0xfe000000U 
                                             & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__imm 
                                                << 0x14U)) 
                                            | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__rs2) 
                                               << 0x14U)) 
                                           | (0xf80U 
                                              & (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__imm 
                                                 << 7U))));
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                            = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__Vfuncout;
                    }
                } else if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                } else if (((~ ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                >> 0xcU)) & (0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2)))) {
                    if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))) {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__19__rs1 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__19__Vfuncout 
                            = (0x67U | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__19__rs1) 
                                        << 0xfU));
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                            = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__19__Vfuncout;
                    }
                } else if (((~ ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                >> 0xcU)) & (0U != (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2)))) {
                    if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))) {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x13U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__rd 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__rs2 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__Vfuncout 
                            = (0x33U | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__rs2) 
                                         << 0x14U) 
                                        | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__rd) 
                                           << 7U)));
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                            = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__Vfuncout;
                    }
                } else if (((((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                              >> 0xcU) & (0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2))) 
                            & (0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd)))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x100073U;
                } else if ((((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                             >> 0xcU) & (0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2)))) {
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__21__rs1 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__21__Vfuncout 
                        = (0xe7U | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__21__rs1) 
                                    << 0xfU));
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                        = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__21__Vfuncout;
                } else if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x13U;
                } else {
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rd 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rs1 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rs2 
                        = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rs2;
                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__Vfuncout 
                        = (0x33U | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rs2) 
                                     << 0x14U) | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rs1) 
                                                   << 0xfU) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rd) 
                                                     << 7U))));
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                        = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__Vfuncout;
                }
            } else if ((2U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                } else {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm 
                        = ((0xc0U & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                     << 4U)) | ((0x20U 
                                                 & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                    >> 7U)) 
                                                | (0x1cU 
                                                   & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                                      >> 2U))));
                    if ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd))) {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__rd 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__imm 
                            = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__uimm;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__Vfuncout 
                            = (0x12003U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__imm 
                                            << 0x14U) 
                                           | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__rd) 
                                              << 7U)));
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                            = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__Vfuncout;
                    }
                }
            } else if ((1U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__funct3))) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
            } else if ((0x1000U & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel))) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
            } else if (((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd)) 
                        | (0U == (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                           >> 2U))))) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0x13U;
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm 
                    = (0x1fU & ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel) 
                                >> 2U));
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__rd 
                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__rs1 
                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__rd;
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__imm 
                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__imm;
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__Vfuncout 
                    = (0x1013U | ((vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__imm 
                                   << 0x14U) | (((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__rd) 
                                                   << 7U))));
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded 
                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__Vfuncout;
            }
        } else {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal = 1U;
        }
        if (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal) {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0U;
        }
    } else {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded = 0U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__pending 
        = ((0x800U & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_levels) 
                      << 9U)) | ((0x80U & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_levels) 
                                           << 6U)) 
                                 | (8U & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_levels) 
                                          << 3U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_pending = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_cause = 0U;
    if ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus)) {
        if ((0x800U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie 
                       & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__pending))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_pending = 1U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_cause = 0xbU;
        } else if ((8U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie 
                          & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__pending))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_pending = 1U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_cause = 3U;
        } else if ((0x80U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie 
                             & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__pending))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_pending = 1U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_cause = 7U;
        }
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__csr_data 
        = ((0x100U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
            ? ((0x80U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                ? ((0x40U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                    ? 0U : ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                             ? 0U : ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                      ? ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                          ? ((4U & 
                                              vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                              ? 0U : 
                                             ((2U & 
                                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                               ? 0U
                                               : ((1U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                   ? 0U
                                                   : 
                                                  ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x1fU)
                                                    ? 0U
                                                    : 
                                                   ((0x40000000U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 0U
                                                     : 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? 0U
                                                      : 0x53544736U))))))
                                          : 0U) : 0U)))
                : ((0x40U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                    ? ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                        ? ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                            ? ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                ? 0U : ((4U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                         ? 0U : ((2U 
                                                  & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                   ? 0U
                                                   : 
                                                  ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x1fU)
                                                    ? 0U
                                                    : 
                                                   ((0x40000000U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? 0U
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth)
                                                     : 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? 0U
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh)))))))
                            : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                ? 0U : ((4U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                         ? 0U : ((2U 
                                                  & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                  ? 0U
                                                  : 
                                                 ((1U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                   ? 0U
                                                   : 
                                                  ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x1fU)
                                                    ? 0U
                                                    : 
                                                   ((0x40000000U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? 0U
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret)
                                                     : 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? 0U
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle))))))))
                        : 0U) : ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                  ? 0U : ((0x10U & 
                                           vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                           ? 0U : (
                                                   (8U 
                                                    & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                    ? 0U
                                                    : 
                                                   ((4U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                     ? 0U
                                                     : 
                                                    ((2U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                      ? 0U
                                                      : 
                                                     ((1U 
                                                       & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                       ? 0U
                                                       : 
                                                      ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                        >> 0x1fU)
                                                        ? 0U
                                                        : 
                                                       ((0x40000000U 
                                                         & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                         ? 0U
                                                         : 
                                                        ((0x20000000U 
                                                          & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                          ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch1
                                                          : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch0)))))))))))
            : ((0x80U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                ? 0U : ((0x40U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                         ? ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                             ? ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                 ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                          ? ((4U & 
                                              vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                              ? 0U : 
                                             ((2U & 
                                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                               ? 0U
                                               : ((1U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                   ? 0U
                                                   : 
                                                  ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x1fU)
                                                    ? 
                                                   ((0x40000000U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 0U
                                                     : 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? 0U
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__pending))
                                                    : 
                                                   ((0x40000000U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtval
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcause)
                                                     : 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mepc
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mscratch))))))
                                          : ((4U & 
                                              vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                              ? 0U : 
                                             ((2U & 
                                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                               ? 0U
                                               : ((1U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])
                                                   ? 0U
                                                   : 
                                                  ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x1fU)
                                                    ? 
                                                   ((0x40000000U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 0U
                                                     : 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtvec
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie))
                                                    : 
                                                   ((0x40000000U 
                                                     & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                     ? 0U
                                                     : 
                                                    ((0x20000000U 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                                      ? 0x40001105U
                                                      : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus))))))))
                             : 0U) : 0U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_rd_we 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__wb_rf_we) 
           & (0U != (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                              >> 0x15U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_exmem_m 
        = ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__exmem_prod) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_2_3));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_exmem_m 
        = ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__exmem_prod) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_2_2));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_memwb_m 
        = ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__memwb_prod) 
           & ((0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                        >> 9U)) == (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                             >> 0x15U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_memwb_m 
        = ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__memwb_prod) 
           & ((0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                        >> 0xeU)) == (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                               >> 0x15U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_write 
        = (1U & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                  >> 0x12U) & ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr)) 
                               & ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc)) 
                                  | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__sc_success)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause 
        = (0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U]);
    if ((0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
        if (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
              >> 0x14U) & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause = 4U;
        } else if (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                     >> 0x13U) & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause = 5U;
        } else if (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                     >> 0x14U) & (0U != (0xffffU & 
                                         ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                           << 0xcU) 
                                          | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             >> 0x14U)))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause = 7U;
        } else if (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                     >> 0x13U) & (0U != (0xffffU & 
                                         ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                           << 0xcU) 
                                          | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             >> 0x14U)))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause = 8U;
        } else if (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                     >> 0x12U) & (0U != (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                               >> 4U))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause 
                = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr)
                    ? 4U : 5U);
        } else if (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                     >> 0x12U) & (0U != (0xffffU & 
                                         ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                           << 0xcU) 
                                          | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             >> 0x14U)))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause 
                = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr)
                    ? 7U : 8U);
        }
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
           >> (0x18U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                        >> 1U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_wb 
        = ((1U & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr) 
                  | ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc)) 
                     & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                        >> 0x12U)))) ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
            : ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__sc_success)
                ? 0U : 1U));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
            << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                         >> 4U));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word 
        = ((0x80U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
            ? ((0x40U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                ? ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                    ? ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? 0U : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
                                          > ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                              << 0x1cU) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                >> 4U)))
                                          ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                                          : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                              << 0x1cU) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                >> 4U)))))
                    : ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? 0U : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
                                          < ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                              << 0x1cU) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                >> 4U)))
                                          ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                                          : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                              << 0x1cU) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                >> 4U))))))
                : ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                    ? ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? 0U : (VL_GTS_III(32, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s)
                                          ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                                          : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                              << 0x1cU) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                >> 4U)))))
                    : ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? 0U : (VL_LTS_III(32, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s)
                                          ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                                          : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                              << 0x1cU) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                >> 4U)))))))
            : ((0x40U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                ? ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                    ? ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? 0U : (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
                                         & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             << 0x1cU) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                               >> 4U)))))
                    : ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? 0U : (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
                                         | ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             << 0x1cU) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                               >> 4U))))))
                : ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                    ? ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? 0U : (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
                                         ^ ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             << 0x1cU) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                               >> 4U)))))
                    : ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                        ? 0U : ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])
                                 ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                     << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                                  >> 4U))
                                 : (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
                                    + ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                        << 0x1cU) | 
                                       (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                        >> 4U))))))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_4 
        = ((0U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                         >> 0x15U))) | (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_2));
    __VdfgRegularize_hd87f99a1_2_6 = ((3U == (7U & 
                                              (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                               >> 0x15U))) 
                                      | ((5U == (7U 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x15U))) 
                                         | (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_3)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc;
    if ((1U & (~ vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc))) {
        if ((0U == (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                    >> 0x10U))) {
            if ((1U & (~ (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_compressed)))) {
                if (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_prefix32) {
                    if ((2U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) {
                        if ((0U != (((IData)(4U) + 
                                     (0xfffffffcU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                                    >> 0x10U))) {
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr 
                                = ((IData)(2U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc);
                        }
                    }
                }
            }
        }
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause = 0U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn 
        = tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw 
        = tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata;
    if ((1U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes = 0U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause = 6U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn = 0U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw = 0U;
    } else if ((0U == (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                       >> 0x10U))) {
        if (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_compressed) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes = 2U;
            if (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_illegal) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause = 3U;
            }
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn 
                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__expanded;
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw 
                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel;
        } else if (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__c_prefix32) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes = 4U;
            if ((2U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw 
                    = ((((0U == (((IData)(4U) + (0xfffffffcU 
                                                 & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                                 >> 0x10U)) ? (0xffffU 
                                               & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                                               [(0x3fffU 
                                                 & (((IData)(4U) 
                                                     + 
                                                     (0xfffffffcU 
                                                      & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                                                    >> 2U))])
                          : 0U) << 0x10U) | (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel));
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn 
                    = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw;
                if ((0U != (((IData)(4U) + (0xfffffffcU 
                                            & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                            >> 0x10U))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause = 9U;
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn = 0U;
                }
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw 
                    = tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata;
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn 
                    = tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata;
            }
        } else {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes 
                = ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__length_bits))
                    ? 0U : (0x1fU & VL_SHIFTR_III(8,8,32, (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__length_bits), 3U)));
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause = 3U;
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn = 0U;
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw 
                = tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__parcel;
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes = 0U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause = 9U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn = 0U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw = 0U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs1 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_rd_we) 
           & ((0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                        >> 0x18U)) == (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                >> 0x15U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs2 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_rd_we) 
           & ((0x1fU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                         << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                   >> 0x1dU))) == (0x1fU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                      >> 0x15U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_exmem_m)
            ? 1U : ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_memwb_m)
                     ? 2U : 0U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_exmem_m)
            ? 1U : ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_memwb_m)
                     ? 2U : 0U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value = 0U;
    if ((8U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
        if ((1U & (~ ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause) 
                          >> 1U)))) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value 
                    = ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))
                        ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                            << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                                         >> 8U)) : 
                       ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                         << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                      >> 4U)));
            }
        }
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause 
            = ((4U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))
                ? 2U : ((2U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))
                         ? 2U : ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))
                                  ? 1U : 7U)));
    } else if ((4U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
        if ((2U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
            if ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value 
                    = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                        << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                     >> 4U));
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause = 5U;
            } else {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value 
                    = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                        << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                     >> 4U));
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                 >> 4U));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause = 6U;
        } else {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                 >> 4U));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause = 4U;
        }
    } else if ((2U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
        if ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                    << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                 >> 8U));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause = 2U;
        } else {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause = 3U;
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause 
            = ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause))
                ? 0xbU : 2U);
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_re 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
            >> 8U) & ((IData)((0U != (0x140000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U]))) 
                      & ((0U == (0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                             << 0xcU) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                               >> 0x14U)))) 
                         & (0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
            >> 8U) & (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__commit 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
            >> 8U) & (0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata 
        = ((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
            ? ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                 >> 4U)) : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word)
            : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_wdata);
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a = 0U;
    if ((3U != (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                      >> 9U)))) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
    } else if ((0x8000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
        if ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                } else if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                } else if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x73U != ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                        << 0x17U) | 
                                       (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                        >> 9U)))) {
                            if ((0x100073U != ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                << 0x17U) 
                                               | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                  >> 9U)))) {
                                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                                    = ((0x30200073U 
                                        != ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                             << 0x17U) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                               >> 9U))) 
                                       && ((1U & (~ 
                                                  ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_2) 
                                                   | (IData)(__VdfgRegularize_hd87f99a1_2_6)))) 
                                           || (1U & 
                                               ((~ 
                                                 ((0x800U 
                                                   == 
                                                   (0xfffU 
                                                    & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                        << 3U) 
                                                       | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                          >> 0x1dU)))) 
                                                  | (0x801U 
                                                     == 
                                                     (0xfffU 
                                                      & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                          << 3U) 
                                                         | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                            >> 0x1dU)))))) 
                                                & ((~ (IData)(
                                                              ((0U 
                                                                == 
                                                                (0x1f000000U 
                                                                 & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) 
                                                               & ((0xcc0U 
                                                                   == 
                                                                   (0xfffU 
                                                                    & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                        << 3U) 
                                                                       | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                          >> 0x1dU)))) 
                                                                  & ((((2U 
                                                                        == 
                                                                        (7U 
                                                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                            >> 0x15U))) 
                                                                       | (3U 
                                                                          == 
                                                                          (7U 
                                                                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                              >> 0x15U)))) 
                                                                      | (6U 
                                                                         == 
                                                                         (7U 
                                                                          & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                             >> 0x15U)))) 
                                                                     | (7U 
                                                                        == 
                                                                        (7U 
                                                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                            >> 0x15U)))))))) 
                                                   & ((~ 
                                                       (((((((((((0x300U 
                                                                  == 
                                                                  (0xfffU 
                                                                   & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                       << 3U) 
                                                                      | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                         >> 0x1dU)))) 
                                                                 | (0x304U 
                                                                    == 
                                                                    (0xfffU 
                                                                     & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                         << 3U) 
                                                                        | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                           >> 0x1dU))))) 
                                                                | (0x305U 
                                                                   == 
                                                                   (0xfffU 
                                                                    & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                        << 3U) 
                                                                       | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                          >> 0x1dU))))) 
                                                               | (0x340U 
                                                                  == 
                                                                  (0xfffU 
                                                                   & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                       << 3U) 
                                                                      | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                         >> 0x1dU))))) 
                                                              | (0x341U 
                                                                 == 
                                                                 (0xfffU 
                                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                      << 3U) 
                                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                        >> 0x1dU))))) 
                                                             | (0x342U 
                                                                == 
                                                                (0xfffU 
                                                                 & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                     << 3U) 
                                                                    | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                       >> 0x1dU))))) 
                                                            | (0x343U 
                                                               == 
                                                               (0xfffU 
                                                                & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                    << 3U) 
                                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                      >> 0x1dU))))) 
                                                           | (0xb00U 
                                                              == 
                                                              (0xfffU 
                                                               & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                   << 3U) 
                                                                  | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                     >> 0x1dU))))) 
                                                          | (0xb80U 
                                                             == 
                                                             (0xfffU 
                                                              & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                  << 3U) 
                                                                 | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                    >> 0x1dU))))) 
                                                         | (0xb02U 
                                                            == 
                                                            (0xfffU 
                                                             & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                 << 3U) 
                                                                | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                   >> 0x1dU))))) 
                                                        | (0xb82U 
                                                           == 
                                                           (0xfffU 
                                                            & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                << 3U) 
                                                               | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                  >> 0x1dU)))))) 
                                                      & ((~ 
                                                          ((0x301U 
                                                            == 
                                                            (0xfffU 
                                                             & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                 << 3U) 
                                                                | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                   >> 0x1dU)))) 
                                                           | (0x344U 
                                                              == 
                                                              (0xfffU 
                                                               & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                   << 3U) 
                                                                  | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                     >> 0x1dU)))))) 
                                                         | ((1U 
                                                             == 
                                                             (7U 
                                                              & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                 >> 0x15U))) 
                                                            | ((5U 
                                                                == 
                                                                (7U 
                                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                    >> 0x15U))) 
                                                               | (((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0) 
                                                                   | (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_3)) 
                                                                  & (0U 
                                                                     != 
                                                                     (0x1fU 
                                                                      & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                         >> 0x18U)))))))))))));
                            }
                        }
                    } else {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                    }
                } else {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                }
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                    = ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                        ? ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                     >> 0xbU))) || 
                           ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 0xaU))) || 
                            (1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 9U))))) : 
                       ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                         ? ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 0xaU))) || 
                            ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                       >> 9U))) || 
                             (0U != (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                           >> 0x15U)))))
                         : ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 0xaU))) || 
                            ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                       >> 9U))) || (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0)))));
            }
        } else {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
        }
    } else if ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
        if ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                = ((1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                          >> 0xcU)) || ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])
                                         ? ((1U & (~ 
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0xaU))) 
                                            || (1U 
                                                & (~ 
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 9U))))
                                         : ((1U & (~ 
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0xaU))) 
                                            || ((1U 
                                                 & (~ 
                                                    (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                     >> 9U))) 
                                                || ((0U 
                                                     != 
                                                     (0x7fU 
                                                      & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                         >> 2U))) 
                                                    && (1U 
                                                        & ((0x20U 
                                                            == 
                                                            (0x7fU 
                                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                >> 2U)))
                                                            ? 
                                                           (~ 
                                                            ((0U 
                                                              == 
                                                              (7U 
                                                               & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                  >> 0x15U))) 
                                                             | (5U 
                                                                == 
                                                                (7U 
                                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                    >> 0x15U)))))
                                                            : 
                                                           (1U 
                                                            != 
                                                            (0x7fU 
                                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                >> 2U))))))))));
        } else if ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a 
                            = (IData)(((0x400000U == 
                                        (0xe00000U 
                                         & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) 
                                       & (((((((((((IData)(
                                                           ((0x20U 
                                                             == 
                                                             (0x1f0U 
                                                              & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U])) 
                                                            & (0U 
                                                               == 
                                                               (0x1fU 
                                                                & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                    << 3U) 
                                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                      >> 0x1dU)))))) 
                                                   | (3U 
                                                      == 
                                                      (0x1fU 
                                                       & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                          >> 4U)))) 
                                                  | (1U 
                                                     == 
                                                     (0x1fU 
                                                      & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                         >> 4U)))) 
                                                 | (0U 
                                                    == 
                                                    (0x1fU 
                                                     & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                        >> 4U)))) 
                                                | (4U 
                                                   == 
                                                   (0x1fU 
                                                    & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                       >> 4U)))) 
                                               | (0xcU 
                                                  == 
                                                  (0x1fU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                      >> 4U)))) 
                                              | (8U 
                                                 == 
                                                 (0x1fU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                     >> 4U)))) 
                                             | (0x10U 
                                                == 
                                                (0x1fU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    >> 4U)))) 
                                            | (0x14U 
                                               == (0x1fU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                      >> 4U)))) 
                                           | (0x18U 
                                              == (0x1fU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                     >> 4U)))) 
                                          | (0x1cU 
                                             == (0x1fU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    >> 4U))))));
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                            = (1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a)));
                    } else {
                        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                    }
                } else {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                }
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
            }
        } else {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                = ((1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                          >> 0xbU)) || ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                  >> 0xaU))) 
                                        || ((1U & (~ 
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 9U))) 
                                            || (1U 
                                                & (~ (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_4))))));
        }
    } else if ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
        if ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
        } else if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                = ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                             >> 0xaU))) || (1U & (~ 
                                                  (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                   >> 9U))));
        } else if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((1U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                  >> 0x15U)))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                        = (0U != (0x7fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                           >> 2U)));
                } else if ((5U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                         >> 0x15U)))) {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
                        = (1U & (~ ((0U == (0x7fU & 
                                            (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                             >> 2U))) 
                                    | (0x20U == (0x7fU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    >> 2U))))));
                }
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
            }
        } else {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
        }
    } else if ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
        if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0U != (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 0x15U)))) {
                        if ((0x100fU != ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                          << 0x17U) 
                                         | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                            >> 9U)))) {
                            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                        }
                    }
                } else {
                    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
                }
            } else {
                tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
            }
        } else {
            tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal = 1U;
        }
    } else {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal 
            = ((1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                      >> 0xbU)) || ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                              >> 0xaU))) 
                                    || ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                  >> 9U))) 
                                        || (1U & (~ 
                                                  ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgRegularize_h5355f294_0_4) 
                                                   | ((4U 
                                                       == 
                                                       (7U 
                                                        & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                           >> 0x15U))) 
                                                      | (5U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                             >> 0x15U))))))))));
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[0U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[1U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[2U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[3U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[4U] = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[1U] 
        = ((0x1ffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[1U]) 
           | (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw 
              << 9U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[2U] 
        = ((tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__raw 
            >> 0x17U) | ((IData)((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                                   << 0x20U) | (QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr)))) 
                         << 9U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[3U] 
        = (((IData)((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                      << 0x20U) | (QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr)))) 
            >> 0x17U) | ((IData)(((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                                    << 0x20U) | (QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr))) 
                                  >> 0x20U)) << 9U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[4U] 
        = (0x3ffU & (0x200U | ((IData)(((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc)) 
                                          << 0x20U) 
                                         | (QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_fault_addr))) 
                                        >> 0x20U)) 
                               >> 0x17U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[0U] 
        = (IData)((((QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn)) 
                    << 9U) | (QData)((IData)((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes) 
                                               << 4U) 
                                              | (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[1U] 
        = ((0xfffffe00U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[1U]) 
           | (IData)(((((QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__execution_insn)) 
                        << 9U) | (QData)((IData)((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes) 
                                                   << 4U) 
                                                  | (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__fetch_cause))))) 
                      >> 0x20U)));
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc 
            = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                             >> 8U));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_10 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_1;
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc 
            = ((0x20000000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U])
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                    << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                              >> 0x1dU)) : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                             << 0x17U) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                               >> 9U)));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_10 = 0U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_atomic_commit 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__commit) 
           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
              >> 0x12U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we 
        = (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__commit) 
            & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                >> 0x13U) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_write)))
            ? ((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                ? 0xfU : (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_be))
            : 0U);
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[7U] 
        = ((0x7fffffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[7U]) 
           | ((IData)((((QData)((IData)(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                                          << 0x18U) 
                                         | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                            >> 8U)))) 
                        << 0x20U) | (QData)((IData)(
                                                    ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                                                      << 0x18U) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                                        >> 8U)))))) 
              << 0x1fU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[8U] 
        = (((IData)((((QData)((IData)(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                                        << 0x18U) | 
                                       (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                        >> 8U)))) << 0x20U) 
                     | (QData)((IData)(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                                         << 0x18U) 
                                        | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                           >> 8U)))))) 
            >> 1U) | ((IData)(((((QData)((IData)(((
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                                                   << 0x18U) 
                                                  | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                                     >> 8U)))) 
                                 << 0x20U) | (QData)((IData)(
                                                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                                                               << 0x18U) 
                                                              | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                                                 >> 8U))))) 
                               >> 0x20U)) << 0x1fU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[9U] 
        = (((IData)(((((QData)((IData)(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                                         << 0x18U) 
                                        | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                           >> 8U)))) 
                       << 0x20U) | (QData)((IData)(
                                                   ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                                                     << 0x18U) 
                                                    | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                                       >> 8U))))) 
                     >> 0x20U)) >> 1U) | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__commit) 
                                          << 0x1fU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[6U] 
        = ((0xfffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[6U]) 
           | ((IData)(((0x7fffffffffeULL & (((QData)((IData)(
                                                             vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])) 
                                             << 0x23U) 
                                            | (((QData)((IData)(
                                                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U])) 
                                                << 3U) 
                                               | (0x7fffffffeULL 
                                                  & ((QData)((IData)(
                                                                     vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])) 
                                                     >> 0x1dU))))) 
                       | (QData)((IData)((1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                >> 0x18U)))))) 
              << 0x14U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[7U] 
        = ((0x80000000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[7U]) 
           | (((IData)(((0x7fffffffffeULL & (((QData)((IData)(
                                                              vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])) 
                                              << 0x23U) 
                                             | (((QData)((IData)(
                                                                 vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U])) 
                                                 << 3U) 
                                                | (0x7fffffffeULL 
                                                   & ((QData)((IData)(
                                                                      vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])) 
                                                      >> 0x1dU))))) 
                        | (QData)((IData)((1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                 >> 0x18U)))))) 
               >> 0xcU) | ((IData)((((0x7fffffffffeULL 
                                      & (((QData)((IData)(
                                                          vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])) 
                                          << 0x23U) 
                                         | (((QData)((IData)(
                                                             vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U])) 
                                             << 3U) 
                                            | (0x7fffffffeULL 
                                               & ((QData)((IData)(
                                                                  vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])) 
                                                  >> 0x1dU))))) 
                                     | (QData)((IData)(
                                                       (1U 
                                                        & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                           >> 0x18U))))) 
                                    >> 0x20U)) << 0x14U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U] 
        = ((0xfffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U]) 
           | (((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_wb
                : ((0x100000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                    ? ((0x800000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                        ? ((0x400000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                            ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                            : ((0x200000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                                ? (0xffffU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted)
                                : (0xffU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted)))
                        : ((0x400000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                            ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                            : ((0x200000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                                ? (((- (IData)((1U 
                                                & (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted))
                                : (((- (IData)((1U 
                                                & (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted)))))
                    : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                        << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                     >> 4U)))) << 0x14U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[6U] 
        = ((0xfff00000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[6U]) 
           | (((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_wb
                : ((0x100000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                    ? ((0x800000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                        ? ((0x400000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                            ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                            : ((0x200000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                                ? (0xffffU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted)
                                : (0xffU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted)))
                        : ((0x400000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                            ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata
                            : ((0x200000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
                                ? (((- (IData)((1U 
                                                & (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted 
                                                   >> 0xfU)))) 
                                    << 0x10U) | (0xffffU 
                                                 & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted))
                                : (((- (IData)((1U 
                                                & (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted 
                                                   >> 7U)))) 
                                    << 8U) | (0xffU 
                                              & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted)))))
                    : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                        << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                     >> 4U)))) >> 0xcU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U] 
        = ((0xfff3ffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U]) 
           | (0xfffc0000U & ((0x80000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                          >> 1U)) | 
                             (0x40000U & ((0x7ffc0000U 
                                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                              >> 1U)) 
                                          | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_write) 
                                             << 0x12U))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[2U] 
        = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U]) 
           | ((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
               ? 0xfU : (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_be)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[3U] 
        = ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U]) 
           | (0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U]));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[4U] 
        = ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[3U]) 
           | (0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[3U]));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U] 
        = ((0xfffc0000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U]) 
           | ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U]) 
              | (0x3fff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[0U] 
        = (IData)((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata)) 
                    << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[1U] 
        = (IData)(((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata)) 
                     << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata))) 
                   >> 0x20U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause 
        = (0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U]);
    if (((0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause)) 
         & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause = 3U;
    } else if (((0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause)) 
                & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ecall))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause = 1U;
    } else if (((0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause)) 
                & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ebreak))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause = 2U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs2 
        = ((~ (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal)) 
           & ((0x63U == (0x7fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                  >> 9U))) | ((0x23U 
                                               == (0x7fU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U))) 
                                              | ((0x33U 
                                                  == 
                                                  (0x7fU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U))) 
                                                 | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a) 
                                                    & (2U 
                                                       != 
                                                       (0x1fU 
                                                        & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                           >> 4U))))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__csr_inst 
        = (IData)(((((0xe600U == (0xfe00U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) 
                     & (~ (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal))) 
                    & (~ (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ecall))) 
                   & (~ ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ebreak) 
                         | (0x30200073U == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                             << 0x17U) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                               >> 9U)))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__a_sel = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__alu_op = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_re = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_we = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__wb_sel = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_branch = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jal = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jalr = 0U;
    if ((1U & (~ (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal)))) {
        if ((0x8000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                              >> 0xdU)))) {
                    if ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                            if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 1U;
                                    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jal = 1U;
                                    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__wb_sel = 2U;
                                }
                            }
                        }
                    } else if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                            if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 1U;
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jalr = 1U;
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = 1U;
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__wb_sel = 2U;
                            }
                        }
                    } else if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_branch = 1U;
                        }
                    }
                }
            }
        } else if ((0x4000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                              >> 0xcU)))) {
                    if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                            if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 1U;
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__a_sel = 2U;
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = 1U;
                            }
                        }
                    } else if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 1U;
                            if ((1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_m)))) {
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__alt 
                                    = (1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                             >> 7U));
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3 
                                    = (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                             >> 0x15U));
                                {
                                    if ((4U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                        if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                            if ((1U 
                                                 & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 9U;
                                                goto __Vlabel1;
                                            } else {
                                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 8U;
                                                goto __Vlabel1;
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout 
                                                = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__alt)
                                                    ? 7U
                                                    : 6U);
                                            goto __Vlabel1;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 5U;
                                            goto __Vlabel1;
                                        }
                                    } else if ((2U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                        if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 4U;
                                            goto __Vlabel1;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 3U;
                                            goto __Vlabel1;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 2U;
                                        goto __Vlabel1;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout 
                                            = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__alt)
                                                ? 1U
                                                : 0U);
                                        goto __Vlabel1;
                                    }
                                    __Vlabel1: ;
                                }
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__alu_op 
                                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout;
                            }
                        }
                    }
                }
            } else if ((0x1000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we 
                                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a;
                        }
                    }
                }
            } else if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                 >> 0xbU)))) {
                if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = 1U;
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_we = 1U;
                    }
                }
            }
        } else if ((0x2000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
            if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                          >> 0xcU)))) {
                if ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 1U;
                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__a_sel = 1U;
                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = 1U;
                        }
                    }
                } else if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 1U;
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = 1U;
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__alt 
                            = (IData)(((0xa00000U == 
                                        (0xe00000U 
                                         & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) 
                                       & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                          >> 7U)));
                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3 
                            = (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                     >> 0x15U));
                        {
                            if ((4U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                    if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 9U;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 8U;
                                        goto __Vlabel2;
                                    }
                                } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                        = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                            ? 7U : 6U);
                                    goto __Vlabel2;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 5U;
                                    goto __Vlabel2;
                                }
                            } else if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 4U;
                                    goto __Vlabel2;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 3U;
                                    goto __Vlabel2;
                                }
                            } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 2U;
                                goto __Vlabel2;
                            } else {
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                    = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                        ? 1U : 0U);
                                goto __Vlabel2;
                            }
                            __Vlabel2: ;
                        }
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__alu_op 
                            = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout;
                    }
                }
            }
        } else if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                             >> 0xcU)))) {
            if ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                          >> 0xbU)))) {
                if ((0x400U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                    if ((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) {
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = 1U;
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = 1U;
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_re = 1U;
                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__wb_sel = 1U;
                    }
                }
            }
        }
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f 
        = ((1U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b))
            ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[6U] 
                << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U] 
                            >> 0x14U)) : ((2U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b))
                                           ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                               << 0xcU) 
                                              | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                 >> 0x14U))
                                           : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
                                               << 0x19U) 
                                              | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
                                                 >> 7U))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b 
        = ((0x8000000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
            ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
                << 0x19U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                             >> 7U)) : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f);
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
        = ((1U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a))
            ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[6U] 
                << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U] 
                            >> 0x14U)) : ((2U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a))
                                           ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                               << 0xcU) 
                                              | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                 >> 0x14U))
                                           : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                               << 0x19U) 
                                              | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
                                                 >> 7U))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
        = ((1U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                         >> 0x1cU))) ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                         << 3U) | (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                                   >> 0x1dU))
            : ((2U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                             >> 0x1cU))) ? 0U : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs1 
        = ((~ (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__dec_illegal)) 
           & ((0x67U == (0x7fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                  >> 9U))) | ((0x63U 
                                               == (0x7fU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U))) 
                                              | ((3U 
                                                  == 
                                                  (0x7fU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U))) 
                                                 | ((0x23U 
                                                     == 
                                                     (0x7fU 
                                                      & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                         >> 9U))) 
                                                    | ((0x13U 
                                                        == 
                                                        (0x7fU 
                                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                            >> 9U))) 
                                                       | ((0x33U 
                                                           == 
                                                           (0x7fU 
                                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                               >> 9U))) 
                                                          | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a) 
                                                             | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__csr_inst) 
                                                                & ((~ 
                                                                    (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                     >> 0x17U)) 
                                                                   & (0U 
                                                                      != 
                                                                      (0x1fU 
                                                                       & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                          >> 0x18U)))))))))))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_y 
        = ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
            ? ((4U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                ? 0U : ((2U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                         ? 0U : ((1U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                  ? (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                                     & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)
                                  : (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                                     | tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b))))
            : ((4U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                ? ((2U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                    ? ((1U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                        ? VL_SHIFTRS_III(32,32,5, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a, 
                                         (0x1fU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b))
                        : (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                           >> (0x1fU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)))
                    : ((1U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                        ? (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                           ^ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)
                        : (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                           < tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)))
                : ((2U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                    ? ((1U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                        ? VL_LTS_III(32, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)
                        : (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                           << (0x1fU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)))
                    : ((1U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                        ? (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                           - tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)
                        : (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_a 
                           + tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_b)))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source 
        = ((0x800U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U])
            ? (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                        >> 0xeU)) : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f);
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__a_ss 
        = (((QData)((IData)((- (IData)((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                        >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_ss 
        = (((QData)((IData)((- (IData)((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f 
                                        >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_su 
        = (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_ss 
        = VL_MULS_QQQ(64, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__a_ss, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_ss);
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_su 
        = VL_MULS_QQQ(64, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__a_ss, tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__b_su);
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_uu 
        = ((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f)) 
           * (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__mul_y 
        = ((0U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                         >> 4U))) ? (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_uu)
            : ((1U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                             >> 4U))) ? (IData)((tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_ss 
                                                 >> 0x20U))
                : ((2U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                 >> 4U))) ? (IData)(
                                                    (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_su 
                                                     >> 0x20U))
                    : (IData)((tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_mul__DOT__product_uu 
                               >> 0x20U)))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__redirect_raw 
        = (1U & (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                   >> 0x15U) & ((0x40U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                 ? ((0x20U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                     ? ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                         ? (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                            >= vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)
                                         : (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                            < vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f))
                                     : ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                         ? VL_GTES_III(32, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)
                                         : VL_LTS_III(32, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)))
                                 : ((1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                              >> 5U))) 
                                    && ((0x10U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                         ? (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                            != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)
                                         : (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                            == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f))))) 
                 | (IData)((0U != (0x1d0000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall 
        = (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
             >> 9U) & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                        >> 0x19U) & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                      >> 0x1dU) & (
                                                   (0U 
                                                    != 
                                                    (0x1fU 
                                                     & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                        >> 0x13U))) 
                                                   & (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs1) 
                                                       & ((0x1fU 
                                                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                              >> 0x13U)) 
                                                          == 
                                                          (0x1fU 
                                                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                              >> 0x18U)))) 
                                                      | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs2) 
                                                         & ((0x1fU 
                                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                                >> 0x13U)) 
                                                            == 
                                                            (0x1fU 
                                                             & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                                 << 3U) 
                                                                | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                   >> 0x1dU)))))))))) 
           | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_0) 
              | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_13) 
                 | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_12) 
                    | (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                         >> 9U) & (IData)((((0xe600U 
                                             == (0xfe00U 
                                                 & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) 
                                            & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11)) 
                                           & ((1U == 
                                               (7U 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                   >> 0x15U))) 
                                              | ((2U 
                                                  == 
                                                  (7U 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 0x15U))) 
                                                 | (IData)(__VdfgRegularize_hd87f99a1_2_6)))))) 
                       | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_1) 
                          | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_3) 
                             | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__mret) 
                                | ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                    >> 9U) & ((0x30200073U 
                                               == (
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 0x17U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U))) 
                                              & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11)))))))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U] 
        = ((0xff0001ffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U]) 
           | (0xfffffe00U & ((0xf80000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                           << 3U)) 
                             | ((0x7c000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                             >> 0xaU)) 
                                | (0x3e00U & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                               << 0xcU) 
                                              | (0xe00U 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x14U))))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U] 
        = ((0xffffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U]) 
           | (0xff000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                             << 0x14U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[6U] 
        = (((0xf00000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                          << 0x14U)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                        >> 0xcU)) | 
           (0xff000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                           << 0x14U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[7U] 
        = (((0xf00000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                          << 0x14U)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                        >> 0xcU)) | 
           (0xff000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                           << 0x14U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[8U] 
        = (((0xf00000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                          << 0x14U)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                                        >> 0xcU)) | 
           (0xff000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                           << 0x14U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[9U] 
        = (0x3fffffffU & (((0xf00000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                         << 0x14U)) 
                           | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                              >> 0xcU)) | (0x3f000000U 
                                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                              << 0x14U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[4U] 
        = ((0x7fU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[4U]) 
           | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs1)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                    << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                >> 0x14U)) : ((0U == 
                                               (0x1fU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                   >> 0x18U)))
                                               ? 0U
                                               : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                                              [(0x1fU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                   >> 0x18U))])) 
              << 7U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U] 
        = ((0xffffff80U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U]) 
           | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs1)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                    << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                >> 0x14U)) : ((0U == 
                                               (0x1fU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                   >> 0x18U)))
                                               ? 0U
                                               : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                                              [(0x1fU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                   >> 0x18U))])) 
              >> 0x19U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U] 
        = ((0xfffffe7fU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U]) 
           | (0xffffff80U & (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs1) 
                              << 8U) | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs2) 
                                        << 7U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[2U] 
        = ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[2U]) 
           | ((IData)((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__imm)) 
                        << 3U) | (QData)((IData)((7U 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                     >> 0x15U)))))) 
              << 4U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[3U] 
        = ((0xffffff80U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[3U]) 
           | (((IData)((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__imm)) 
                         << 3U) | (QData)((IData)((7U 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 0x15U)))))) 
               >> 0x1cU) | ((IData)(((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__imm)) 
                                       << 3U) | (QData)((IData)(
                                                                (7U 
                                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                                    >> 0x15U))))) 
                                     >> 0x20U)) << 4U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[3U] 
        = ((0x7fU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[3U]) 
           | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs2)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                    << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                >> 0x14U)) : ((0U == 
                                               (0x1fU 
                                                & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 3U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 0x1dU))))
                                               ? 0U
                                               : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                                              [(0x1fU 
                                                & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 3U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 0x1dU)))])) 
              << 7U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[4U] 
        = ((0xffffff80U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[4U]) 
           | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs2)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                    << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                >> 0x14U)) : ((0U == 
                                               (0x1fU 
                                                & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 3U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 0x1dU))))
                                               ? 0U
                                               : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                                              [(0x1fU 
                                                & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 3U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 0x1dU)))])) 
              >> 0x19U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
        = ((0xfffffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U]) 
           | (0xf0000000U & (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_m) 
                              << 0x1fU) | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a) 
                                            << 0x1eU) 
                                           | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__a_sel) 
                                              << 0x1cU)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[2U] 
        = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[2U]) 
           | (0xfffffffU & ((0xfffffffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__alu_op)) 
                            | ((0xfffffffU & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_m) 
                                              >> 1U)) 
                               | ((0xfffffffU & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a) 
                                                 >> 2U)) 
                                  | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__a_sel) 
                                     >> 4U))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
        = ((0xf1ffffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U]) 
           | (0xfe000000U & (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm) 
                              << 0x1bU) | ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we) 
                                             | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__csr_inst)) 
                                            << 0x1aU) 
                                           | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_re) 
                                              << 0x19U)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
        = ((0xfe07ffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U]) 
           | (0xfff80000U & ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_we) 
                               << 0x18U) | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__wb_sel) 
                                            << 0x16U)) 
                             | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_branch) 
                                 << 0x15U) | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jal) 
                                               << 0x14U) 
                                              | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jalr) 
                                                 << 0x13U))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
        = ((0xfff9ffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U]) 
           | (0xfffe0000U & (((0x100fU == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            << 0x17U) 
                                           | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                              >> 9U))) 
                              << 0x12U) | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__csr_inst) 
                                           << 0x11U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[0U] 
        = (IData)((((QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__csr_data)) 
                    << 4U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
        = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U]) 
           | (IData)(((((QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__csr_data)) 
                        << 4U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause))) 
                      >> 0x20U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
        = ((0xfffe000fU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U]) 
           | (0xfffffff0U & (((0x30200073U == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                << 0x17U) 
                                               | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                  >> 9U))) 
                              << 0x10U) | (0xfff0U 
                                           & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                               << 7U) 
                                              | (0x70U 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                    >> 0x19U)))))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target 
        = ((0x10000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
            ? (0xfffffffeU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mepc)
            : ((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
                ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_8
                : ((0x80000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
                    ? (0xfffffffeU & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_y)
                    : (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                   >> 0x1dU)) + ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
                                                  << 0x19U) 
                                                 | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                                    >> 7U))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_8 
        = (IData)(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                    >> 9U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
                              >> 0x1fU)));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause 
        = (0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U]);
    if ((((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause)) 
          & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__redirect_raw)) 
         & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target)) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause = 6U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_squash_fault 
        = ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
             & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_8)) 
            << 1U) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_10));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U] 
        = ((0xffffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U]) 
           | ((0xc0000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                              << 0xbU)) | ((0x3e000000U 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                               << 0x10U)) 
                                           | (0x1000000U 
                                              & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                                 >> 2U)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[5U] 
        = (((0xfff800U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                          << 0xbU)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                       >> 0x15U)) | 
           ((0x3f000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                            << 0xbU)) | (0xc0000000U 
                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                                            << 0xbU))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[6U] 
        = (((0xfff800U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                          << 0xbU)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                                       >> 0x15U)) | 
           ((0x3f000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                            << 0xbU)) | (0xc0000000U 
                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                                            << 0xbU))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[7U] 
        = (((0xfff800U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                          << 0xbU)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                                       >> 0x15U)) | 
           ((0x3f000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                            << 0xbU)) | (0xc0000000U 
                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                            << 0xbU))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[8U] 
        = (((0xfff800U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                          << 0xbU)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                       >> 0x15U)) | 
           ((0x3f000000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                            << 0xbU)) | (0xc0000000U 
                                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                            << 0xbU))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[9U] 
        = (0x1ffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                     >> 0x15U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U] 
        = ((0xff03ffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U]) 
           | (0xfffc0000U & ((0xe00000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                           << 0x11U)) 
                             | ((0x180000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                              >> 5U)) 
                                | (0x40000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                               >> 0xcU))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U] 
        = ((0xfffdffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U]) 
           | (0xfffe0000U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                             & ((IData)(((0U != (0x7c000U 
                                                 & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U])) 
                                         | (1U == (3U 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                                      >> 4U))))) 
                                << 0x11U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U] 
        = ((0xfffe000fU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U]) 
           | (0x1fff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U]));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[2U] 
        = ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[2U]) 
           | (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source 
              << 4U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U] 
        = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U]) 
           | (tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source 
              >> 0x1cU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U] 
        = ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U]) 
           | (((1U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                             >> 4U))) ? tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source
                : ((2U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                 >> 4U))) ? (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                               << 0x1cU) 
                                              | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                                 >> 4U)) 
                                             | tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source)
                    : ((3U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                     >> 4U))) ? (((
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                                   << 0x1cU) 
                                                  | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                                     >> 4U)) 
                                                 & (~ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source))
                        : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                            << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                         >> 4U))))) 
              << 4U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U] 
        = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U]) 
           | (((1U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                             >> 4U))) ? tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source
                : ((2U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                 >> 4U))) ? (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                               << 0x1cU) 
                                              | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                                 >> 4U)) 
                                             | tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source)
                    : ((3U == (3U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                     >> 4U))) ? (((
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                                   << 0x1cU) 
                                                  | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                                     >> 4U)) 
                                                 & (~ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_source))
                        : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                            << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                         >> 4U))))) 
              >> 0x1cU));
    if ((0x20000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U])) {
        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value 
            = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U] 
                << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U] 
                             >> 4U));
        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address 
            = (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                         >> 4U));
        {
            if ((0x300U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = (0x1800U | (0x88U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value));
                goto __Vlabel3;
            } else if ((0x304U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = (0x888U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value);
                goto __Vlabel3;
            } else if ((0x305U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = ((0xfffffffcU & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value) 
                       | ((1U >= (3U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value))
                           ? (3U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value)
                           : 0U));
                goto __Vlabel3;
            } else if ((0x341U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = (0xfffffffeU & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value);
                goto __Vlabel3;
            } else {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value;
                goto __Vlabel3;
            }
            __Vlabel3: ;
        }
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U] 
            = ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U]) 
               | (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                  << 4U));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U] 
            = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U]) 
               | (vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                  >> 0x1cU));
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[1U] 
        = ((0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[1U]) 
           | (((6U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause))
                ? tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target
                : ((0x20000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
                    ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                        << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                     >> 4U)) : ((0x40000000U 
                                                 & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
                                                 ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f
                                                 : 
                                                ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x40U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divide_zero_q)
                                                    ? 
                                                   ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q)
                                                     ? 0xffffffffU
                                                     : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__dividend_orig_q)
                                                    : 
                                                   ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__signed_overflow_q)
                                                     ? 
                                                    ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q)
                                                      ? 0x80000000U
                                                      : 0U)
                                                     : 
                                                    ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q)
                                                      ? 
                                                     ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_quotient_q)
                                                       ? 
                                                      (- vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q)
                                                       : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q)
                                                      : 
                                                     ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_remainder_q)
                                                       ? 
                                                      (- vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q)
                                                       : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q))))
                                                   : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__mul_y)
                                                  : 
                                                 ((2U 
                                                   == 
                                                   (3U 
                                                    & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                                       >> 0x16U)))
                                                   ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_8
                                                   : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_y))))) 
              << 4U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[2U] 
        = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[2U]) 
           | (((6U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause))
                ? tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target
                : ((0x20000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
                    ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                        << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                                     >> 4U)) : ((0x40000000U 
                                                 & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U])
                                                 ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f
                                                 : 
                                                ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                                  >> 0x1fU)
                                                  ? 
                                                 ((0x40U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U])
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divide_zero_q)
                                                    ? 
                                                   ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q)
                                                     ? 0xffffffffU
                                                     : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__dividend_orig_q)
                                                    : 
                                                   ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__signed_overflow_q)
                                                     ? 
                                                    ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q)
                                                      ? 0x80000000U
                                                      : 0U)
                                                     : 
                                                    ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q)
                                                      ? 
                                                     ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_quotient_q)
                                                       ? 
                                                      (- vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q)
                                                       : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q)
                                                      : 
                                                     ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_remainder_q)
                                                       ? 
                                                      (- vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q)
                                                       : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q))))
                                                   : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__mul_y)
                                                  : 
                                                 ((2U 
                                                   == 
                                                   (3U 
                                                    & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                                       >> 0x16U)))
                                                   ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_8
                                                   : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__alu_y))))) 
              >> 0x1cU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[0U] 
        = (IData)((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)) 
                    << 4U) | (QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[1U] 
        = ((0xfffffff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[1U]) 
           | (IData)(((((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)) 
                        << 4U) | (QData)((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause))) 
                      >> 0x20U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault)) 
           & ((~ ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_0) 
                  | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_1) 
                     | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_13) 
                        | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_3) 
                           | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_12) 
                              | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__mret))))))) 
              & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_pending) 
                 & ((~ ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         >> 0x1dU) & (0U != (0xfU & 
                                             vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[0U])))) 
                    & ((~ ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                            >> 9U) & (0U != (0xfU & 
                                             vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[0U])))) 
                       & ((~ ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               >> 9U) & (0U != (0xfU 
                                                & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])))) 
                          & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                              >> 0x1dU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                           >> 9U))))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_cause 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take)
            ? (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_cause)
            : (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
           | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_target 
        = ((0xfffffffcU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtvec) 
           | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take) 
               & (1U == (3U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtvec)))
               ? ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_cause) 
                  << 2U) : 0U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter) 
           | (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                >> 0x1dU) & ((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause)) 
                             & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__redirect_raw))) 
              & ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault)) 
                 & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__halted) 
           | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect_target 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter)
            ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_target
            : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target);
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_redirect 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
           & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_7 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
              >> 0x1dU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_abort_raw 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill) 
           & (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_9 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
           & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_1));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_done_raw 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
           & (2U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_stall 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
           & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events = 0U;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xfffeU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | ((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall)) 
               & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs1)) 
              & ((0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                           >> 0x18U)) == (0x1fU & (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                   >> 0x13U)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xfffdU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                 & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall)) 
                & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs2)) 
               & ((0x1fU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                             << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                       >> 0x1dU))) 
                  == (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                               >> 0x13U)))) << 1U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xfffbU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x1cU & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                          << 2U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                    >> 0x1bU)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                  >> 6U)) 
                       & ((1U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a)) 
                          << 2U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xfff7U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x38U & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                          << 3U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                    >> 0x1aU)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                  >> 5U)) 
                       & ((2U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a)) 
                          << 3U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xffefU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x70U & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                          << 4U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                    >> 0x19U)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                  >> 3U)) 
                       & ((1U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b)) 
                          << 4U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xffdfU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0xe0U & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                          << 5U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                    >> 0x18U)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                  >> 2U)) 
                       & ((2U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b)) 
                          << 5U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xffbfU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x1fffffc0U & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                                << 6U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                          >> 3U)) & 
                              ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs1) 
                               << 6U)) & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs1) 
                                          << 6U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xff7fU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x3fffff80U & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                                << 7U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                          >> 2U)) & 
                              ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs2) 
                               << 7U)) & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs2) 
                                          << 7U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xfeffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x700U & ((((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                            << 8U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                      >> 0x15U)) & 
                          vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U]) 
                         & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_exmem_m) 
                            << 8U)) & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_memwb_m) 
                                       << 8U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xfdffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0xe00U & ((((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                            << 9U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                      >> 0x14U)) & 
                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                           << 2U)) & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_exmem_m) 
                                      << 9U)) & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_memwb_m) 
                                                 << 9U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xf3ffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | ((0x7ff800U & ((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                              & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect)) 
                             << 0xbU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                         >> 9U))) | 
              (0x1ffc00U & ((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                              & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect)) 
                             << 0xaU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                         >> 0xbU)))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xefffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x1fff000U & ((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                              & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect)) 
                             << 0xcU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                         >> 7U))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xdfffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0xe000U & ((((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                             << 0xdU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                         >> 0x10U)) 
                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                              >> 0xbU)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                           << 6U)) 
                         & ((0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b)) 
                            << 0xdU))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0xbfffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x1c000U & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                             << 0xeU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                         >> 0xfU)) 
                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                              >> 7U)) & (((0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a)) 
                                          | (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b))) 
                                         << 0xeU))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events 
        = ((0x7fffU & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events)) 
           | (0x38000U & (((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
                             << 0xfU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                         >> 0xeU)) 
                           & (((IData)((0x100U == (0x7c100U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U]))) 
                               | (IData)((0x80U == 
                                          (0x3e80U 
                                           & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U])))) 
                              << 0xfU)) & ((0x7f8000U 
                                            & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                                                << 7U) 
                                               & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                   >> 9U) 
                                                  & ((0U 
                                                      == 
                                                      (0x1fU 
                                                       & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                           << 2U) 
                                                          | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                             >> 0x1eU)))) 
                                                     << 0xfU)))) 
                                           | (0x8000U 
                                              & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                                  >> 0x10U) 
                                                 & ((IData)(
                                                            (0x100000U 
                                                             == 
                                                             (0x3f00000U 
                                                              & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U]))) 
                                                    << 0xfU)))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT____Vcellinp__u_div__start 
        = (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_2) 
            & ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
               & (0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state)))) 
           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
              >> 6U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_done 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
           & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_done_raw));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__md_hold 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_2) 
           & ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_done_raw)) 
              & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill))));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_9 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_stall) 
           & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_8));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted 
        = ((0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state)) 
           & ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
              & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT____Vcellinp__u_div__start)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_loaduse 
        = ((((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_9) 
             & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs2) 
                & ((0x1fU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                              << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                        >> 0x1dU))) 
                   == (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                >> 0x13U))))) << 1U) 
           | ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_9) 
              & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs1) 
                 & ((0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                              >> 0x18U)) == (0x1fU 
                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                >> 0x13U))))));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_busy 
        = ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill)) 
           & ((1U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state)) 
              | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_issue 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_9) 
           & ((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                  >> 6U)) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted)));
}

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_triggers__stl(Vtb_rv_pipe_stage8___024root* vlSelf);

VL_ATTR_COLD bool Vtb_rv_pipe_stage8___024root___eval_phase__stl(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_rv_pipe_stage8___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_rv_pipe_stage8___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___dump_triggers__act(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_rv_pipe_stage8.pipe.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_rv_pipe_stage8.pipe.rst_n)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_rv_pipe_stage8.pipe.clk)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___dump_triggers__nba(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_rv_pipe_stage8.pipe.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_rv_pipe_stage8.pipe.rst_n)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_rv_pipe_stage8.pipe.clk)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___ctor_var_reset(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_msip = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_mtip = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_meip = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_level_mask = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_fired = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__irq_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_re = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_atomic_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__halted = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__test_done = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__ret_rd_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_raw = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_ilen = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_redirect = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_assert_fail = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_busy = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_done = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_issue = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_squash_fault = VL_RAND_RESET_I(2);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_loaduse = VL_RAND_RESET_I(2);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events = VL_RAND_RESET_I(16);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__md_starts = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__md_dones = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__busy_cycles = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__md_aborts_started = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_retire_events = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_trap_events = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_accesses = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_commits = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_commits = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_writes = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_starts = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_dones = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_aborts = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_commits = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_writes = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__instret = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__stall_cnt = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__redirect_cnt = 0;
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[__Vi0] = 0;
    }
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_error = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__previous_md_done = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_raw = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_ilen = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__expect_cause = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__check_gp = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__timeout = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__cycles = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__before_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__after_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__writes = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__sc_status = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_n = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_a = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdv = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdn = 0;
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk6__DOT__event_raw = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a = 0;
    VL_RAND_RESET_W(138, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id);
    VL_RAND_RESET_W(138, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next);
    VL_RAND_RESET_W(318, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex);
    VL_RAND_RESET_W(318, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next);
    VL_RAND_RESET_W(297, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem);
    VL_RAND_RESET_W(297, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next);
    VL_RAND_RESET_W(320, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb);
    VL_RAND_RESET_W(320, vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__md_hold = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_pending = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_levels = VL_RAND_RESET_I(3);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_cause = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__architectural_cause = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_cause = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_target = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect_target = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs1 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_uses_rs2 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs1 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__bypass_rs2 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__wb_rf_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a = VL_RAND_RESET_I(2);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b = VL_RAND_RESET_I(2);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_exmem_m = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_memwb_m = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_exmem_m = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_memwb_m = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__mret = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_0 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_1 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_3 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_7 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_8 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_10 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_12 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_13 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes = VL_RAND_RESET_I(5);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_m = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_a = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__csr_inst = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__imm = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__reg_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__b_imm = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_re = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__mem_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_branch = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jal = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_jalr = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__a_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__alu_op = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__wb_sel = VL_RAND_RESET_I(2);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__id_cause = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_done_raw = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_abort_raw = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_1 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_2 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_8 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_9 = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT____Vcellinp__u_div__start = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_quotient_q = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_remainder_q = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divide_zero_q = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__signed_overflow_q = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__dividend_orig_q = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_abs_q = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_next = VL_RAND_RESET_Q(33);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_be = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__sc_success = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_write = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_wb = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__commit = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mepc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcause = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtval = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mscratch = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch0 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch1 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__pending = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_2_2 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_hd87f99a1_2_3 = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__3__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__4__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__5__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_b__6__funct3 = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__7__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__8__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__9__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__10__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__11__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__12__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__13__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__14__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__14__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__15__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_j__16__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__17__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_s__18__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__19__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__19__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__20__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__21__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__21__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_r__22__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__23__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__u_decompress__DOT__enc_i__24__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3 = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__alt = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3 = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__alt = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address = VL_RAND_RESET_I(12);
    vlSelf->__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(318, vlSelf->__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n__0 = VL_RAND_RESET_I(1);
}
