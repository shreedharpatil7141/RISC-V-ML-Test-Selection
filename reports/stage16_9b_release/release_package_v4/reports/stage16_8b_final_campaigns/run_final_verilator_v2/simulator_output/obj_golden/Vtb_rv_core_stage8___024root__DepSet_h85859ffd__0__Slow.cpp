// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_core_stage8.h for the primary calling header

#include "Vtb_rv_core_stage8__pch.h"
#include "Vtb_rv_core_stage8___024root.h"

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_static__TOP(Vtb_rv_core_stage8___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_static(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_static\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_rv_core_stage8___024root___eval_static__TOP(vlSelf);
}

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_static__TOP(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_static__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__clk = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_msip = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_mtip = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_meip = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_pc = 0xffffffffU;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_level_mask = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_fired = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_seen = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_pc = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_raw = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_ilen = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_commits = 0ULL;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_writes = 0ULL;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__instret = 0ULL;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__expect_cause = 1U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__check_gp = 1U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__timeout = 0x1e8480U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__cycles = 0U;
}

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_initial__TOP(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_initial__TOP\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[1U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[2U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[3U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[4U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[5U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[6U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[7U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[8U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[9U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0xaU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0xbU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0xcU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0xdU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0xeU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0xfU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x10U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x11U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x12U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x13U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x14U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x15U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x16U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x17U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x18U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x19U] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x1aU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x1bU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x1cU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x1dU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x1eU] = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[0x1fU] = 0U;
}

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_final(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_final\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_core_stage8___024root___dump_triggers__stl(Vtb_rv_core_stage8___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_rv_core_stage8___024root___eval_phase__stl(Vtb_rv_core_stage8___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_settle(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_settle\n"); );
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
            Vtb_rv_core_stage8___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_stage8.sv", 3, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vtb_rv_core_stage8___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_core_stage8___024root___dump_triggers__stl(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___dump_triggers__stl\n"); );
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

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___stl_sequent__TOP__0(Vtb_rv_core_stage8___024root* vlSelf);

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_stl(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vtb_rv_core_stage8___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___stl_sequent__TOP__0(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___stl_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__imem_rdata;
    tb_rv_core_stage8__DOT__core__DOT__imem_rdata = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc_after;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc_after = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_fault_addr;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_fault_addr = 0;
    SData/*15:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel = 0;
    CData/*7:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_length_bits;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_length_bits = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_compressed;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_compressed = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_32bit;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_32bit = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_unsupported_length;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_unsupported_length = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_access_fault;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_access_fault = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_unsupported;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_unsupported = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ecall;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ecall = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ebreak;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ebreak = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_m;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_m = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__imm;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__imm = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_branch;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_branch = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jal;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jal = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jalr;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jalr = 0;
    CData/*1:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__a_sel;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__a_sel = 0;
    CData/*3:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op = 0;
    CData/*1:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_pending;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_pending = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__md_y;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__md_y = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_new_word;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_new_word = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__redirect;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__redirect = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__target;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__target = 0;
    CData/*3:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_be;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_be = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_wdata;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_wdata = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_misaligned;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_misaligned = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_1;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_1 = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_4;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_4 = 0;
    CData/*1:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__quadrant;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__quadrant = 0;
    CData/*2:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3 = 0;
    CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd = 0;
    CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2 = 0;
    CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rdp;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rdp = 0;
    CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p = 0;
    CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm = 0;
    CData/*1:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__caop;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__caop = 0;
    CData/*2:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__nnn;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__nnn = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0 = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_2;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_2 = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_3;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_3 = 0;
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_4;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_4 = 0;
    QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__a_ss;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__a_ss = 0;
    QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_ss;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_ss = 0;
    QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_su;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_su = 0;
    QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_ss;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_ss = 0;
    QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_su;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_su = 0;
    QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_uu;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_uu = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__old_s;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__old_s = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__source_s;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__source_s = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted = 0;
    // Body
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_levels 
        = (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_meip) 
            << 2U) | (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_mtip) 
                       << 1U) | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_msip)));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_pc_misaligned = 0U;
    tb_rv_core_stage8__DOT__core__DOT__imem_rdata = 
        ((0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                 >> 0x10U)) ? 0U : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
         [(0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                      >> 2U))]);
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel 
        = (0xffffU & ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)
                       ? ((0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                                  >> 0x10U)) ? 0U : 
                          (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                           [(0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                                        >> 2U))] >> 0x10U))
                       : ((0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                                  >> 0x10U)) ? 0U : 
                          vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                          [(0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                                       >> 2U))])));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__nnn 
        = (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                 >> 0xcU));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_unsupported_length = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_32bit = 0U;
    if ((3U == (3U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel)))) {
        if ((7U == (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                          >> 2U)))) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_unsupported_length = 1U;
        }
        if ((7U != (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                          >> 2U)))) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_32bit = 1U;
        }
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_compressed = 0U;
    if ((3U != (3U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel)))) {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_length_bits = 0x10U;
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_compressed = 1U;
    } else {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_length_bits 
            = ((7U != (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                             >> 2U))) ? 0x20U : ((0x1fU 
                                                  == 
                                                  (0x3fU 
                                                   & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel)))
                                                  ? 0x30U
                                                  : 
                                                 ((0x3fU 
                                                   == 
                                                   (0x7fU 
                                                    & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel)))
                                                   ? 0x40U
                                                   : 
                                                  ((0x7fU 
                                                    == 
                                                    (0x7fU 
                                                     & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel)))
                                                    ? 
                                                   ((7U 
                                                     == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__nnn))
                                                     ? 0U
                                                     : 
                                                    (0xffU 
                                                     & ((IData)(0x50U) 
                                                        + 
                                                        ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__nnn) 
                                                         << 4U))))
                                                    : 0U))));
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__quadrant 
        = (3U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3 
        = (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                 >> 0xdU));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd 
        = (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                    >> 7U));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2 
        = (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                    >> 2U));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rdp 
        = (8U | (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                       >> 2U)));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p 
        = (8U | (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                       >> 7U)));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p 
        = (8U | (7U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                       >> 2U)));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__caop 
        = (3U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                 >> 5U));
    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_pc_misaligned = 1U;
    }
    if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_compressed) {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 0U;
        if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__quadrant))) {
            if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm 
                    = ((0x3c0U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                  >> 1U)) | (((0x30U 
                                               & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 7U)) 
                                              | (8U 
                                                 & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                    >> 2U))) 
                                             | (4U 
                                                & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                   >> 4U))));
                if ((0U == tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm)) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                } else {
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__rd 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rdp;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__imm 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__Vfuncout 
                        = (0x10013U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__imm 
                                        << 0x14U) | 
                                       ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__rd) 
                                        << 7U)));
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                        = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__Vfuncout;
                }
            } else if (((2U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3)) 
                        || (6U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3)))) {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm 
                    = ((0x40U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                 << 1U)) | ((0x38U 
                                             & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                >> 7U)) 
                                            | (4U & 
                                               ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                >> 4U))));
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                    = ((2U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))
                        ? ([&]() {
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rd 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rdp;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rs1 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__imm 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__Vfuncout 
                                = (0x2003U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__imm 
                                               << 0x14U) 
                                              | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rs1) 
                                                  << 0xfU) 
                                                 | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rd) 
                                                    << 7U))));
                        }(), vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__Vfuncout)
                        : ([&]() {
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs1 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs2 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__imm 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__Vfuncout 
                                = (0x2023U | (((0xfe000000U 
                                                & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__imm 
                                                   << 0x14U)) 
                                               | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs2) 
                                                  << 0x14U)) 
                                              | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs1) 
                                                  << 0xfU) 
                                                 | (0xf80U 
                                                    & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__imm 
                                                       << 7U)))));
                        }(), vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__Vfuncout));
            } else {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
            }
        } else if ((1U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__quadrant))) {
            if ((4U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                if ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                        = (((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                              >> 0xcU)))) 
                            << 9U) | (((0x100U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 4U)) 
                                       | ((0xc0U & 
                                           ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                            << 1U)) 
                                          | (0x20U 
                                             & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                << 3U)))) 
                                      | ((0x18U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                   >> 7U)) 
                                         | (6U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 2U)))));
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__funct3 
                        = ((6U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))
                            ? 0U : 1U);
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__rs1 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__imm 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__Vfuncout 
                        = (0x63U | ((0x80000000U & 
                                     (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__imm 
                                      << 0x13U)) | 
                                    ((0x7e000000U & 
                                      (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__imm 
                                       << 0x14U)) | 
                                     ((((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__rs1) 
                                        << 0xfU) | 
                                       ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__funct3) 
                                        << 0xcU)) | 
                                      ((0xf00U & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__imm 
                                                  << 7U)) 
                                       | (0x80U & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__imm 
                                                   >> 4U)))))));
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                        = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__Vfuncout;
                } else if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                        = (((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                              >> 0xcU)))) 
                            << 0xcU) | ((((0x800U & 
                                           ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                            >> 1U)) 
                                          | (0x400U 
                                             & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                << 2U))) 
                                         | ((0x300U 
                                             & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                >> 1U)) 
                                            | ((0x80U 
                                                & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                   << 1U)) 
                                               | (0x40U 
                                                  & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                     >> 1U))))) 
                                        | (((0x20U 
                                             & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                << 3U)) 
                                            | (0x10U 
                                               & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 7U))) 
                                           | (0xeU 
                                              & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                 >> 2U)))));
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__rd 
                        = ((1U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))
                            ? 1U : 0U);
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__imm 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__Vfuncout 
                        = (0x6fU | (((0x80000000U & 
                                      (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__imm 
                                       << 0xbU)) | 
                                     ((0x7fe00000U 
                                       & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__imm 
                                          << 0x14U)) 
                                      | (0x100000U 
                                         & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__imm 
                                            << 9U)))) 
                                    | ((0xff000U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__imm) 
                                       | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__rd) 
                                          << 7U))));
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                        = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__Vfuncout;
                } else if ((0x800U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel))) {
                    if ((0x400U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel))) {
                        if ((0x1000U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel))) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                        } else if ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__caop))) {
                            if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__caop))) {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rd 
                                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs1 
                                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs2 
                                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p;
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__Vfuncout 
                                    = (0x7033U | ((
                                                   ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs2) 
                                                    << 0x14U) 
                                                   | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs1) 
                                                      << 0xfU)) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rd) 
                                                     << 7U)));
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__Vfuncout;
                            } else {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rd 
                                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs1 
                                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs2 
                                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p;
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__Vfuncout 
                                    = (0x6033U | ((
                                                   ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs2) 
                                                    << 0x14U) 
                                                   | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs1) 
                                                      << 0xfU)) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rd) 
                                                     << 7U)));
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__Vfuncout;
                            }
                        } else if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__caop))) {
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rd 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs1 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs2 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__Vfuncout 
                                = (0x4033U | ((((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs2) 
                                                << 0x14U) 
                                               | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs1) 
                                                  << 0xfU)) 
                                              | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rd) 
                                                 << 7U)));
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                                = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__Vfuncout;
                        } else {
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rd 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs1 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs2 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2p;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__Vfuncout 
                                = (0x40000033U | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs2) 
                                                   << 0x14U) 
                                                  | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs1) 
                                                      << 0xfU) 
                                                     | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rd) 
                                                        << 7U))));
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                                = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__Vfuncout;
                        }
                    } else {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                            = (((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 0xcU)))) 
                                << 6U) | ((0x20U & 
                                           ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                            >> 7U)) 
                                          | (0x1fU 
                                             & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                >> 2U))));
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rd 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rs1 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__imm 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__Vfuncout 
                            = (0x7013U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__imm 
                                           << 0x14U) 
                                          | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rs1) 
                                              << 0xfU) 
                                             | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rd) 
                                                << 7U))));
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__Vfuncout;
                    }
                } else if ((0x1000U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                } else if ((0U == (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                            >> 2U)))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x13U;
                } else {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                        = (((1U == (3U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                          >> 0xaU))) 
                            << 0xaU) | (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                 >> 2U)));
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rd 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rs1 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs1p;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__imm 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__Vfuncout 
                        = (0x5013U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__imm 
                                       << 0x14U) | 
                                      (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rs1) 
                                        << 0xfU) | 
                                       ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rd) 
                                        << 7U))));
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                        = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__Vfuncout;
                }
            } else if ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                    if ((2U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                            = (((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 0xcU)))) 
                                << 0xaU) | ((((0x200U 
                                               & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 3U)) 
                                              | (0x180U 
                                                 & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                    << 4U))) 
                                             | ((0x40U 
                                                 & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                    << 1U)) 
                                                | (0x20U 
                                                   & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                      << 3U)))) 
                                            | (0x10U 
                                               & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 2U))));
                        if ((0U == tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm)) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                        } else {
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__imm 
                                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__Vfuncout 
                                = (0x10113U | (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__imm 
                                               << 0x14U));
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                                = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__Vfuncout;
                        }
                    } else {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                            = ((((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                   >> 0xcU)))) 
                                 << 0x12U) | (0x20000U 
                                              & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                 << 5U))) 
                               | (0x1f000U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                              << 0xaU)));
                        if ((0U == ((0x20U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                              >> 7U)) 
                                    | (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                >> 2U))))) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                        } else {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                                = ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))
                                    ? 0x13U : (0x37U 
                                               | ((0xfffff000U 
                                                   & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm) 
                                                  | ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd) 
                                                     << 7U))));
                        }
                    }
                } else {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                        = (((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                              >> 0xcU)))) 
                            << 6U) | ((0x20U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                >> 7U)) 
                                      | (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 2U))));
                    if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x13U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__rd 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__imm 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__Vfuncout 
                            = (0x13U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__imm 
                                         << 0x14U) 
                                        | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__rd) 
                                           << 7U)));
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__Vfuncout;
                    }
                }
            } else if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                    = (((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                          >> 0xcU)))) 
                        << 0xcU) | ((((0x800U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                 >> 1U)) 
                                      | (0x400U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                   << 2U))) 
                                     | ((0x300U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                   >> 1U)) 
                                        | ((0x80U & 
                                            ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                             << 1U)) 
                                           | (0x40U 
                                              & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                 >> 1U))))) 
                                    | (((0x20U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  << 3U)) 
                                        | (0x10U & 
                                           ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                            >> 7U))) 
                                       | (0xeU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                  >> 2U)))));
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__rd 
                    = ((1U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))
                        ? 1U : 0U);
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__imm 
                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__Vfuncout 
                    = (0x6fU | (((0x80000000U & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__imm 
                                                 << 0xbU)) 
                                 | ((0x7fe00000U & 
                                     (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__imm 
                                      << 0x14U)) | 
                                    (0x100000U & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__imm 
                                                  << 9U)))) 
                                | ((0xff000U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__imm) 
                                   | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__rd) 
                                      << 7U))));
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__Vfuncout;
            } else {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                    = (((- (IData)((1U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                          >> 0xcU)))) 
                        << 6U) | ((0x20U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                            >> 7U)) 
                                  | (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                              >> 2U))));
                if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x13U;
                } else if ((0U == tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm)) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x13U;
                } else {
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rd 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rs1 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__imm 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__Vfuncout 
                        = (0x13U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__imm 
                                     << 0x14U) | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rs1) 
                                                   << 0xfU) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rd) 
                                                     << 7U))));
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                        = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__Vfuncout;
                }
            }
        } else if ((2U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__quadrant))) {
            if ((4U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                if ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                    if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                    } else {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm 
                            = ((0xc0U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                         >> 1U)) | 
                               (0x3cU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                         >> 7U)));
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__rs2 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__imm 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__Vfuncout 
                            = (0x12023U | (((0xfe000000U 
                                             & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__imm 
                                                << 0x14U)) 
                                            | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__rs2) 
                                               << 0x14U)) 
                                           | (0xf80U 
                                              & (vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__imm 
                                                 << 7U))));
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__Vfuncout;
                    }
                } else if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                } else if (((~ ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                >> 0xcU)) & (0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2)))) {
                    if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__rs1 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__Vfuncout 
                            = (0x67U | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__rs1) 
                                        << 0xfU));
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__Vfuncout;
                    }
                } else if (((~ ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                >> 0xcU)) & (0U != (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2)))) {
                    if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x13U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rd 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rs2 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__Vfuncout 
                            = (0x33U | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rs2) 
                                         << 0x14U) 
                                        | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rd) 
                                           << 7U)));
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__Vfuncout;
                    }
                } else if (((((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                              >> 0xcU) & (0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2))) 
                            & (0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd)))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x100073U;
                } else if ((((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                             >> 0xcU) & (0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2)))) {
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__rs1 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__Vfuncout 
                        = (0xe7U | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__rs1) 
                                    << 0xfU));
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                        = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__Vfuncout;
                } else if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x13U;
                } else {
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rd 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs1 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs2 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rs2;
                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__Vfuncout 
                        = (0x33U | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs2) 
                                     << 0x14U) | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs1) 
                                                   << 0xfU) 
                                                  | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rd) 
                                                     << 7U))));
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                        = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__Vfuncout;
                }
            } else if ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                } else {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm 
                        = ((0xc0U & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                     << 4U)) | ((0x20U 
                                                 & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                    >> 7U)) 
                                                | (0x1cU 
                                                   & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                                      >> 2U))));
                    if ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd))) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
                    } else {
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__rd 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__imm 
                            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__uimm;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__Vfuncout 
                            = (0x12003U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__imm 
                                            << 0x14U) 
                                           | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__rd) 
                                              << 7U)));
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__Vfuncout;
                    }
                }
            } else if ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__funct3))) {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
            } else if ((0x1000U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel))) {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
            } else if (((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd)) 
                        | (0U == (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                           >> 2U))))) {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0x13U;
            } else {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm 
                    = (0x1fU & ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel) 
                                >> 2U));
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rd 
                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rs1 
                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__rd;
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__imm 
                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__imm;
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__Vfuncout 
                    = (0x1013U | ((vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__imm 
                                   << 0x14U) | (((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rs1) 
                                                 << 0xfU) 
                                                | ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rd) 
                                                   << 7U))));
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded 
                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__Vfuncout;
            }
        } else {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal = 1U;
        }
        if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0U;
        }
    } else {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded = 0U;
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_fault_addr 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_access_fault = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_unsupported = 0U;
    if ((1U & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc))) {
        if ((0U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                    >> 0x10U))) {
            if ((1U & (~ (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_compressed)))) {
                if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_32bit) {
                    if (((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                          >> 1U) & (0U != (((IData)(4U) 
                                            + (0xfffffffcU 
                                               & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) 
                                           >> 0x10U)))) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_fault_addr 
                            = ((IData)(2U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc);
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_access_fault = 1U;
                    }
                }
                if ((1U & (~ (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_32bit)))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_unsupported 
                        = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_unsupported_length;
                }
            }
        } else {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_access_fault = 1U;
        }
    }
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
        = tb_rv_core_stage8__DOT__core__DOT__imem_rdata;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
        = tb_rv_core_stage8__DOT__core__DOT__imem_rdata;
    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn = 0U;
    } else if ((0U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                       >> 0x10U))) {
        if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_compressed) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes = 2U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_expanded;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel;
        } else if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_is_32bit) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes = 4U;
            if (((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                  >> 1U) & (0U != (((IData)(4U) + (0xfffffffcU 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) 
                                   >> 0x10U)))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn = 0U;
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                    = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel;
            } else if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                    = ((((0U == (((IData)(4U) + (0xfffffffcU 
                                                 & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) 
                                 >> 0x10U)) ? (0xffffU 
                                               & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                                               [(0x3fffU 
                                                 & (((IData)(4U) 
                                                     + 
                                                     (0xfffffffcU 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) 
                                                    >> 2U))])
                          : 0U) << 0x10U) | (tb_rv_core_stage8__DOT__core__DOT__imem_rdata 
                                             >> 0x10U));
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                    = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn;
            } else {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                    = tb_rv_core_stage8__DOT__core__DOT__imem_rdata;
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                    = tb_rv_core_stage8__DOT__core__DOT__imem_rdata;
            }
        } else {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes 
                = ((0U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_length_bits))
                    ? 0U : (0x1fU & VL_SHIFTR_III(8,8,32, (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_length_bits), 3U)));
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn = 0U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_parcel;
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn = 0U;
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc_after 
        = (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
           + (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending 
        = ((0x800U & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_levels) 
                      << 9U)) | ((0x80U & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_levels) 
                                           << 6U)) 
                                 | (8U & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_levels) 
                                          << 3U))));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_pending = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause = 0U;
    if ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus)) {
        if ((0x800U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie 
                       & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending))) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_pending = 1U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause = 0xbU;
        } else if ((8U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie 
                          & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending))) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_pending = 1U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause = 3U;
        } else if ((0x80U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie 
                             & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending))) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_pending = 1U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause = 7U;
        }
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ebreak = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ecall = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__imm 
        = ((0x40U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
            ? ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                ? ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? 0U : ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                             ? ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                 ? ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                     ? ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                         ? ((((- (IData)(
                                                         (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                          >> 0x1fU))) 
                                              << 0x15U) 
                                             | (0x100000U 
                                                & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                   >> 0xbU))) 
                                            | (((0xff000U 
                                                 & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn) 
                                                | (0x800U 
                                                   & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                      >> 9U))) 
                                               | (0x7feU 
                                                  & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                     >> 0x14U))))
                                         : 0U) : 0U)
                                 : 0U) : ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? ((1U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 
                                                  (((- (IData)(
                                                               (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                >> 0x1fU))) 
                                                    << 0xcU) 
                                                   | (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                      >> 0x14U))
                                                   : 0U)
                                               : 0U)
                                           : ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? ((1U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 
                                                  (((- (IData)(
                                                               (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                >> 0x1fU))) 
                                                    << 0xdU) 
                                                   | (((0x1000U 
                                                        & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                           >> 0x13U)) 
                                                       | (0x800U 
                                                          & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                             << 4U))) 
                                                      | ((0x7e0U 
                                                          & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                             >> 0x14U)) 
                                                         | (0x1eU 
                                                            & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                               >> 7U)))))
                                                   : 0U)
                                               : 0U))))
                : 0U) : ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                          ? ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                              ? ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? 0U : ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? ((1U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 
                                                  (0xfffff000U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   : 0U)
                                               : 0U)
                                           : 0U)) : 
                             ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                               ? 0U : ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                        ? 0U : ((2U 
                                                 & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                 ? 
                                                ((1U 
                                                  & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                  ? 
                                                 (((- (IData)(
                                                              (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                               >> 0x1fU))) 
                                                   << 0xcU) 
                                                  | ((0xfe0U 
                                                      & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                         >> 0x14U)) 
                                                     | (0x1fU 
                                                        & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                           >> 7U))))
                                                  : 0U)
                                                 : 0U))))
                          : ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                              ? ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? 0U : ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? ((1U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 
                                                  (0xfffff000U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   : 0U)
                                               : 0U)
                                           : ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? ((1U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 
                                                  (((- (IData)(
                                                               (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                >> 0x1fU))) 
                                                    << 0xcU) 
                                                   | (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                      >> 0x14U))
                                                   : 0U)
                                               : 0U)))
                              : ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? 0U : ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? 0U : (
                                                   (2U 
                                                    & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                    ? 
                                                   ((1U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 
                                                    (((- (IData)(
                                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                  >> 0x1fU))) 
                                                      << 0xcU) 
                                                     | (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                        >> 0x14U))
                                                     : 0U)
                                                    : 0U))))));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data 
        = ((0U == (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                            >> 0x14U))) ? 0U : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
           [(0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                      >> 0x14U))]);
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data 
        = ((0U == (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                            >> 0xfU))) ? 0U : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
           [(0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                      >> 0xfU))]);
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_m = 0U;
    if ((3U == (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn))) {
        if ((0x40U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                  >> 3U)))) {
                        if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                      >> 2U)))) {
                            if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                    if ((0x73U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                        if ((0x100073U 
                                             == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ebreak = 1U;
                                        }
                                    }
                                    if ((0x73U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ecall = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                      >> 6U)))) {
            if ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                  >> 3U)))) {
                        if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                      >> 2U)))) {
                            if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                    if ((0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                >> 0x19U))) {
                                        if ((0x20U 
                                             != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x19U))) {
                                            if ((1U 
                                                 == 
                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x19U))) {
                                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_m = 1U;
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
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0 
        = ((2U == (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                         >> 0xcU))) | (3U == (7U & 
                                              (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                               >> 0xcU))));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_3 
        = ((6U == (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                         >> 0xcU))) | (7U == (7U & 
                                              (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                               >> 0xcU))));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_2 
        = ((1U == (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                         >> 0xcU))) | (2U == (7U & 
                                              (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                               >> 0xcU))));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst 
        = ((~ (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ecall)) 
           & ((~ ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ebreak) 
                  | (0x30200073U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn))) 
              & (0x73U == (0x7fU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn))));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__a_ss 
        = (((QData)((IData)((- (IData)((tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data 
                                        >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data)));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_ss 
        = (((QData)((IData)((- (IData)((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data 
                                        >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_su 
        = (QData)((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_ss 
        = VL_MULS_QQQ(64, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__a_ss, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_ss);
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_su 
        = VL_MULS_QQQ(64, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__a_ss, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__b_su);
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_uu 
        = ((QData)((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data)) 
           * (QData)((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)));
    if ((0x4000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source 
            = (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                        >> 0xfU));
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__md_y 
            = ((0x2000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                ? ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? ((0U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                        ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data
                        : VL_MODDIV_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))
                    : ((0U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                        ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data
                        : (((0x80000000U == tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data) 
                            & (0xffffffffU == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))
                            ? 0U : VL_MODDIVS_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))))
                : ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? ((0U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                        ? 0xffffffffU : VL_DIV_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))
                    : ((0U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                        ? 0xffffffffU : (((0x80000000U 
                                           == tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data) 
                                          & (0xffffffffU 
                                             == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))
                                          ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data
                                          : VL_DIVS_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))));
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source 
            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data;
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__md_y 
            = ((0x2000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                ? ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? (IData)((tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_uu 
                               >> 0x20U)) : (IData)(
                                                    (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_su 
                                                     >> 0x20U)))
                : ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? (IData)((tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_ss 
                               >> 0x20U)) : (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_md__DOT__prod_uu)));
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_4 
        = ((0U == (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                         >> 0xcU))) | (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_2));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old 
        = ((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
            >> 0x1fU) ? ((0x40000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                          ? ((0x20000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                              ? 0U : ((0x10000000U 
                                       & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                       ? 0U : ((0x8000000U 
                                                & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                ? (
                                                   (0x4000000U 
                                                    & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                    ? 
                                                   ((0x2000000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 0U
                                                     : 
                                                    ((0x1000000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? 0U
                                                      : 
                                                     ((0x800000U 
                                                       & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                       ? 0U
                                                       : 
                                                      ((0x400000U 
                                                        & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                        ? 0U
                                                        : 
                                                       ((0x200000U 
                                                         & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                         ? 0U
                                                         : 
                                                        ((0x100000U 
                                                          & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                          ? 0U
                                                          : 0x53544736U))))))
                                                    : 0U)
                                                : 0U)))
                          : ((0x20000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                              ? ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? ((0x8000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                      ? ((0x4000000U 
                                          & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                          ? 0U : ((0x2000000U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 0U
                                                   : 
                                                  ((0x1000000U 
                                                    & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                    ? 0U
                                                    : 
                                                   ((0x800000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 0U
                                                     : 
                                                    ((0x400000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? 0U
                                                      : 
                                                     ((0x200000U 
                                                       & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                       ? 
                                                      ((0x100000U 
                                                        & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                        ? 0U
                                                        : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth)
                                                       : 
                                                      ((0x100000U 
                                                        & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                        ? 0U
                                                        : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh)))))))
                                      : ((0x4000000U 
                                          & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                          ? 0U : ((0x2000000U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 0U
                                                   : 
                                                  ((0x1000000U 
                                                    & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                    ? 0U
                                                    : 
                                                   ((0x800000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 0U
                                                     : 
                                                    ((0x400000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? 0U
                                                      : 
                                                     ((0x200000U 
                                                       & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                       ? 
                                                      ((0x100000U 
                                                        & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                        ? 0U
                                                        : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret)
                                                       : 
                                                      ((0x100000U 
                                                        & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                        ? 0U
                                                        : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle))))))))
                                  : 0U) : ((0x10000000U 
                                            & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                            ? 0U : 
                                           ((0x8000000U 
                                             & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                             ? 0U : 
                                            ((0x4000000U 
                                              & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                              ? 0U : 
                                             ((0x2000000U 
                                               & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? 0U
                                               : ((0x1000000U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 0U
                                                   : 
                                                  ((0x800000U 
                                                    & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                    ? 0U
                                                    : 
                                                   ((0x400000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 0U
                                                     : 
                                                    ((0x200000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? 0U
                                                      : 
                                                     ((0x100000U 
                                                       & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                       ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch1
                                                       : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch0)))))))))))
            : ((0x40000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                ? 0U : ((0x20000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                         ? ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                             ? ((0x8000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                 ? 0U : ((0x4000000U 
                                          & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                          ? ((0x2000000U 
                                              & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                              ? 0U : 
                                             ((0x1000000U 
                                               & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? 0U
                                               : ((0x800000U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 0U
                                                   : 
                                                  ((0x400000U 
                                                    & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                    ? 
                                                   ((0x200000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 0U
                                                     : 
                                                    ((0x100000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? 0U
                                                      : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending))
                                                    : 
                                                   ((0x200000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 
                                                    ((0x100000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtval
                                                      : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcause)
                                                     : 
                                                    ((0x100000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc
                                                      : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mscratch))))))
                                          : ((0x2000000U 
                                              & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                              ? 0U : 
                                             ((0x1000000U 
                                               & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                               ? 0U
                                               : ((0x800000U 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                   ? 0U
                                                   : 
                                                  ((0x400000U 
                                                    & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                    ? 
                                                   ((0x200000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 0U
                                                     : 
                                                    ((0x100000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec
                                                      : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie))
                                                    : 
                                                   ((0x200000U 
                                                     & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                     ? 0U
                                                     : 
                                                    ((0x100000U 
                                                      & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                                      ? 0x40001105U
                                                      : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus))))))))
                             : 0U) : 0U)));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write = 0U;
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst) {
        if ((1U == (3U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 0xcU)))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write = 1U;
        } else if ((2U == (3U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                 >> 0xcU)))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new 
                = (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old 
                   | vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source);
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write 
                = (0U != (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                   >> 0xfU)));
        } else if ((3U == (3U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                 >> 0xcU)))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new 
                = (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old 
                   & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source));
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write 
                = (0U != (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                   >> 0xfU)));
        }
    }
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write) {
        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value 
            = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address 
            = (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
               >> 0x14U);
        {
            if ((0x300U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = (0x1800U | (0x88U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value));
                goto __Vlabel1;
            } else if ((0x304U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = (0x888U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value);
                goto __Vlabel1;
            } else if ((0x305U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = ((0xfffffffcU & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value) 
                       | ((1U >= (3U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value))
                           ? (3U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value)
                           : 0U));
                goto __Vlabel1;
            } else if ((0x341U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = (0xfffffffeU & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value);
                goto __Vlabel1;
            } else {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value;
                goto __Vlabel1;
            }
            __Vlabel1: ;
        }
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new 
            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout;
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a = 0U;
    if ((3U != (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn))) {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
    } else if ((0x40U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
        if ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                } else if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                } else if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((0x73U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            if ((0x100073U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                                    = ((0x30200073U 
                                        != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn) 
                                       && ((1U & (~ 
                                                  ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_2) 
                                                   | ((3U 
                                                       == 
                                                       (7U 
                                                        & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                           >> 0xcU))) 
                                                      | ((5U 
                                                          == 
                                                          (7U 
                                                           & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                              >> 0xcU))) 
                                                         | (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_3)))))) 
                                           || (1U & 
                                               ((~ 
                                                 ((0x800U 
                                                   == 
                                                   (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                    >> 0x14U)) 
                                                  | (0x801U 
                                                     == 
                                                     (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                      >> 0x14U)))) 
                                                & ((~ (IData)(
                                                              ((0xcc000000U 
                                                                == 
                                                                (0xffff8000U 
                                                                 & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) 
                                                               & ((((2U 
                                                                     == 
                                                                     (7U 
                                                                      & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                         >> 0xcU))) 
                                                                    | (3U 
                                                                       == 
                                                                       (7U 
                                                                        & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                           >> 0xcU)))) 
                                                                   | (6U 
                                                                      == 
                                                                      (7U 
                                                                       & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                          >> 0xcU)))) 
                                                                  | (7U 
                                                                     == 
                                                                     (7U 
                                                                      & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                         >> 0xcU))))))) 
                                                   & ((~ 
                                                       (((((((((((0x300U 
                                                                  == 
                                                                  (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                   >> 0x14U)) 
                                                                 | (0x304U 
                                                                    == 
                                                                    (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                     >> 0x14U))) 
                                                                | (0x305U 
                                                                   == 
                                                                   (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                    >> 0x14U))) 
                                                               | (0x340U 
                                                                  == 
                                                                  (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                   >> 0x14U))) 
                                                              | (0x341U 
                                                                 == 
                                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                  >> 0x14U))) 
                                                             | (0x342U 
                                                                == 
                                                                (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                 >> 0x14U))) 
                                                            | (0x343U 
                                                               == 
                                                               (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                >> 0x14U))) 
                                                           | (0xb00U 
                                                              == 
                                                              (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                               >> 0x14U))) 
                                                          | (0xb80U 
                                                             == 
                                                             (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                              >> 0x14U))) 
                                                         | (0xb02U 
                                                            == 
                                                            (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                             >> 0x14U))) 
                                                        | (0xb82U 
                                                           == 
                                                           (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                            >> 0x14U)))) 
                                                      & ((~ 
                                                          ((0x301U 
                                                            == 
                                                            (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                             >> 0x14U)) 
                                                           | (0x344U 
                                                              == 
                                                              (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                               >> 0x14U)))) 
                                                         | ((1U 
                                                             == 
                                                             (7U 
                                                              & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                 >> 0xcU))) 
                                                            | ((5U 
                                                                == 
                                                                (7U 
                                                                 & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                    >> 0xcU))) 
                                                               | (((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0) 
                                                                   | (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_3)) 
                                                                  & (0U 
                                                                     != 
                                                                     (0x1fU 
                                                                      & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                         >> 0xfU)))))))))))));
                            }
                        }
                    } else {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                    }
                } else {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                }
            } else {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                    = ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                        ? ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                     >> 2U))) || ((1U 
                                                   & (~ 
                                                      (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                       >> 1U))) 
                                                  || (1U 
                                                      & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn))))
                        : ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                            ? ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                         >> 1U))) || 
                               ((1U & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) 
                                || (0U != (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0xcU)))))
                            : ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                         >> 1U))) || 
                               ((1U & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) 
                                || (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0)))));
            }
        } else {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
        }
    } else if ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
        if ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                = ((1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 3U)) || ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                       ? ((1U & (~ 
                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 1U))) 
                                          || (1U & 
                                              (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)))
                                       : ((1U & (~ 
                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 1U))) 
                                          || ((1U & 
                                               (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) 
                                              || ((0U 
                                                   != 
                                                   (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                    >> 0x19U)) 
                                                  && (1U 
                                                      & ((0x20U 
                                                          == 
                                                          (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                           >> 0x19U))
                                                          ? 
                                                         (~ 
                                                          ((0U 
                                                            == 
                                                            (7U 
                                                             & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                >> 0xcU))) 
                                                           | (5U 
                                                              == 
                                                              (7U 
                                                               & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                                  >> 0xcU)))))
                                                          : 
                                                         (1U 
                                                          != 
                                                          (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                           >> 0x19U)))))))));
        } else if ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a 
                            = (IData)(((0x2000U == 
                                        (0x7000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) 
                                       & (((((((((((IData)(
                                                           (0x10000000U 
                                                            == 
                                                            (0xf9f00000U 
                                                             & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn))) 
                                                   | (3U 
                                                      == 
                                                      (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                       >> 0x1bU))) 
                                                  | (1U 
                                                     == 
                                                     (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                      >> 0x1bU))) 
                                                 | (0U 
                                                    == 
                                                    (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                     >> 0x1bU))) 
                                                | (4U 
                                                   == 
                                                   (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                    >> 0x1bU))) 
                                               | (0xcU 
                                                  == 
                                                  (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                   >> 0x1bU))) 
                                              | (8U 
                                                 == 
                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x1bU))) 
                                             | (0x10U 
                                                == 
                                                (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x1bU))) 
                                            | (0x14U 
                                               == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                   >> 0x1bU))) 
                                           | (0x18U 
                                              == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x1bU))) 
                                          | (0x1cU 
                                             == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x1bU)))));
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                            = (1U & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)));
                    } else {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                    }
                } else {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                }
            } else {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
            }
        } else {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                = ((1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 2U)) || ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                >> 1U))) 
                                      || ((1U & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) 
                                          || (1U & 
                                              (~ (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_4))))));
        }
    } else if ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
        if ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
        } else if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                = ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                             >> 1U))) || (1U & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)));
        } else if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((1U == (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                  >> 0xcU)))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                        = (0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                  >> 0x19U));
                } else if ((5U == (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                         >> 0xcU)))) {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
                        = (1U & (~ ((0U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 0x19U)) 
                                    | (0x20U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x19U)))));
                }
            } else {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
            }
        } else {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
        }
    } else if ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
        if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((0U != (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                      >> 0xcU)))) {
                        if ((0x100fU != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                        }
                    }
                } else {
                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
                }
            } else {
                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
            }
        } else {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal = 1U;
        }
    } else {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal 
            = ((1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                      >> 2U)) || ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 1U))) 
                                  || ((1U & (~ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) 
                                      || (1U & (~ ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_dec__DOT____VdfgRegularize_haab3c4c0_0_4) 
                                                   | ((4U 
                                                       == 
                                                       (7U 
                                                        & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                           >> 0xcU))) 
                                                      | (5U 
                                                         == 
                                                         (7U 
                                                          & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                             >> 0xcU))))))))));
    }
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
           & (3U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                     >> 0x1bU)));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
           & (2U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                     >> 0x1bU)));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__a_sel = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re = 0U;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_branch = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jal = 0U;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jalr = 0U;
    if ((1U & (~ (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal)))) {
        if ((0x40U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                              >> 4U)))) {
                    if ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 1U;
                                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jal = 1U;
                                    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel = 2U;
                                }
                            }
                        }
                    } else if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 1U;
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jalr = 1U;
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 1U;
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel = 2U;
                            }
                        }
                    } else if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_branch = 1U;
                        }
                    }
                }
            }
        } else if ((0x20U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                              >> 3U)))) {
                    if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 1U;
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__a_sel = 2U;
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 1U;
                            }
                        }
                    } else if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 1U;
                            if ((1U & (~ (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_m)))) {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt 
                                    = (1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                             >> 0x1eU));
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3 
                                    = (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                             >> 0xcU));
                                {
                                    if ((4U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                            if ((1U 
                                                 & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 9U;
                                                goto __Vlabel2;
                                            } else {
                                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 8U;
                                                goto __Vlabel2;
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                                = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                                    ? 7U
                                                    : 6U);
                                            goto __Vlabel2;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 5U;
                                            goto __Vlabel2;
                                        }
                                    } else if ((2U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 4U;
                                            goto __Vlabel2;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 3U;
                                            goto __Vlabel2;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 2U;
                                        goto __Vlabel2;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                            = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                                ? 1U
                                                : 0U);
                                        goto __Vlabel2;
                                    }
                                    __Vlabel2: ;
                                }
                                tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op 
                                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout;
                            }
                        }
                    }
                }
            } else if ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we 
                                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a;
                        }
                    }
                }
            } else if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                 >> 2U)))) {
                if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 1U;
                        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we = 1U;
                    }
                }
            }
        } else if ((0x10U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
            if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 3U)))) {
                if ((4U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 1U;
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__a_sel = 1U;
                            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 1U;
                        }
                    }
                } else if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 1U;
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 1U;
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt 
                            = (IData)((0x40005000U 
                                       == (0x40007000U 
                                           & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)));
                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3 
                            = (7U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                     >> 0xcU));
                        {
                            if ((4U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                    if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 9U;
                                        goto __Vlabel3;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 8U;
                                        goto __Vlabel3;
                                    }
                                } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout 
                                        = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt)
                                            ? 7U : 6U);
                                    goto __Vlabel3;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 5U;
                                    goto __Vlabel3;
                                }
                            } else if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 4U;
                                    goto __Vlabel3;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 3U;
                                    goto __Vlabel3;
                                }
                            } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 2U;
                                goto __Vlabel3;
                            } else {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout 
                                    = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt)
                                        ? 1U : 0U);
                                goto __Vlabel3;
                            }
                            __Vlabel3: ;
                        }
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op 
                            = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout;
                    }
                }
            }
        } else if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                             >> 3U)))) {
            if ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 2U)))) {
                if ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)) {
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we = 1U;
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm = 1U;
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re = 1U;
                        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel = 1U;
                    }
                }
            }
        }
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__redirect 
        = ((((0x4000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
              ? ((0x2000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                  ? ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                      ? (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data 
                         >= vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                      : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data 
                         < vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))
                  : ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                      ? VL_GTES_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                      : VL_LTS_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))
              : ((1U & (~ (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                           >> 0xdU))) && ((0x1000U 
                                           & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data 
                                              != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                                           : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data 
                                              == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))) 
            & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_branch)) 
           | ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jal) 
              | (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jalr)));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
        = ((1U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__a_sel))
            ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc
            : ((2U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__a_sel))
                ? 0U : tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b 
        = ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__b_imm)
            ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__imm
            : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data);
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y 
        = ((8U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
            ? ((4U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                ? 0U : ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                         ? 0U : ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                                  ? (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                                     & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)
                                  : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                                     | tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b))))
            : ((4U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                ? ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                    ? ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                        ? VL_SHIFTRS_III(32,32,5, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a, 
                                         (0x1fU & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b))
                        : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                           >> (0x1fU & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)))
                    : ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                        ? (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                           ^ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)
                        : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                           < tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)))
                : ((2U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                    ? ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                        ? VL_LTS_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)
                        : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                           << (0x1fU & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)))
                    : ((1U & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_op))
                        ? (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                           - tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)
                        : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_a 
                           + tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_b)))));
    if ((0U == (3U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                      >> 0xcU)))) {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_wdata 
            = ((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data 
                << 0x18U) | ((0xff0000U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data 
                                           << 0x10U)) 
                             | ((0xff00U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data 
                                            << 8U)) 
                                | (0xffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))));
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_be 
            = (0xfU & ((IData)(1U) << (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y)));
    } else if ((1U == (3U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                             >> 0xcU)))) {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_wdata 
            = ((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data 
                << 0x10U) | (0xffffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data));
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_be 
            = (0xfU & ((2U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y)
                        ? 0xcU : 3U));
    } else {
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_wdata 
            = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data;
        tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_be 
            = (0xfU & 0xfU);
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__target 
        = ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_jalr)
            ? (0xfffffffeU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y)
            : (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__imm 
               + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc));
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_misaligned = 0U;
    if (((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re) 
         | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we))) {
        if ((1U == (3U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 0xcU)))) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_misaligned 
                = (1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y);
        } else if ((2U == (3U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                 >> 0xcU)))) {
            tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_misaligned 
                = (0U != (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y));
        }
    }
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_pc_next 
        = ((0x30200073U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
            ? (0xfffffffeU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc)
            : ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__redirect)
                ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__target
                : tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc_after));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
            ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs1_data
            : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y);
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_1 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid) 
           & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr 
              == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr));
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_write 
            = (1U & ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr)) 
                     & ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc)) 
                        | (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_1))));
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_be = 0xfU;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
            = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr;
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_write = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_be 
            = tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_be;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
            = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y;
    }
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
        = ((0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                   >> 0x10U)) ? 0U : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
           [(0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                        >> 2U))]);
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 0U;
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_pc_misaligned) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 6U;
    } else if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_access_fault) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 9U;
    } else if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_unsupported) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 3U;
    } else if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__c_illegal) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 3U;
    } else if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__dec_illegal) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 3U;
    } else if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ecall) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 1U;
    } else if (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_ebreak) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 2U;
    } else if (((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re) 
                & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_misaligned))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 4U;
    } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we) 
                & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_misaligned))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 5U;
    } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
                & (0U != (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr)))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause 
            = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr)
                ? 4U : 5U);
    } else if (((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re) 
                & (0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                          >> 0x10U)))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 7U;
    } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we) 
                & (0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                          >> 0x10U)))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = 8U;
    } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
                & (0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                          >> 0x10U)))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause 
            = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr)
                ? 7U : 8U);
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__old_s 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__source_s 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data;
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_new_word 
        = ((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
            >> 0x1fU) ? ((0x40000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                          ? ((0x20000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                              ? ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? 0U : ((0x8000000U 
                                           & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? 0U : (
                                                   (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
                                                    > vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                                                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata
                                                    : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))
                              : ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? 0U : ((0x8000000U 
                                           & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? 0U : (
                                                   (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
                                                    < vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)
                                                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata
                                                    : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))))
                          : ((0x20000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                              ? ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? 0U : ((0x8000000U 
                                           & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? 0U : (
                                                   VL_GTS_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__old_s, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__source_s)
                                                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata
                                                    : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))
                              : ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                  ? 0U : ((0x8000000U 
                                           & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                           ? 0U : (
                                                   VL_LTS_III(32, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__old_s, tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_a__DOT__source_s)
                                                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata
                                                    : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))))
            : ((0x40000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                ? ((0x20000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                        ? 0U : ((0x8000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                 ? 0U : (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
                                         & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))
                    : ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                        ? 0U : ((0x8000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                 ? 0U : (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
                                         | vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))))
                : ((0x20000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                        ? 0U : ((0x8000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                 ? 0U : (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
                                         ^ vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data)))
                    : ((0x10000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                        ? 0U : ((0x8000000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                                 ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data
                                 : (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
                                    + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data))))));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
            ? ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc)
                ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data
                : tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_new_word)
            : tb_rv_core_stage8__DOT__core__DOT__dut__DOT__lsu_wdata);
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted 
        = (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata 
           >> (0x18U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y 
                        << 3U)));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_wb 
        = (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr) 
            | ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc)) 
               & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)))
            ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata
            : ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_1)
                ? 0U : 1U));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_re 
        = ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__halted)) 
           & (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
               | (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_re)) 
              & ((0U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                         >> 0x10U)) & (0U == (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause)))));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter 
        = ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__halted)) 
           & (0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause)));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value = 0U;
    if ((8U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
        if ((1U & (~ ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause) 
                      >> 2U)))) {
            if ((1U & (~ ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause) 
                          >> 1U)))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value 
                    = ((1U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))
                        ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_fault_addr
                        : ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
                            ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr
                            : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y));
            }
        }
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause 
            = ((4U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))
                ? 2U : ((2U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))
                         ? 2U : ((1U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))
                                  ? 1U : 7U)));
    } else if ((4U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
        if ((2U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
            if ((1U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value 
                    = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
                        ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr
                        : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y);
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause = 5U;
            } else {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value 
                    = ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__redirect)
                        ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__target
                        : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc);
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value 
                = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr
                    : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y);
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause = 6U;
        } else {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value 
                = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr
                    : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y);
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause = 4U;
        }
    } else if ((2U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
        if ((1U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause = 2U;
        } else {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause = 3U;
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause 
            = ((1U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))
                ? 0xbU : 2U);
    }
    tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_4 
        = ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__halted)) 
           & (0U == (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause)));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_data 
        = ((1U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel))
            ? ((0x4000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                ? ((0x2000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata
                    : ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                        ? (0xffffU & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted)
                        : (0xffU & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted)))
                : ((0x2000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata
                    : ((0x1000U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)
                        ? (((- (IData)((1U & (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted 
                                              >> 0xfU)))) 
                            << 0x10U) | (0xffffU & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted))
                        : (((- (IData)((1U & (tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted 
                                              >> 7U)))) 
                            << 8U) | (0xffU & tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_lsu__DOT__shifted)))))
            : ((2U == (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_sel))
                ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc_after
                : ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst)
                    ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old
                    : ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
                        ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_wb
                        : ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_m)
                            ? tb_rv_core_stage8__DOT__core__DOT__dut__DOT__md_y
                            : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y)))));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take 
        = ((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_4) 
           & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_pending));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_enter 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter) 
           | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_cause 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take)
            ? (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause)
            : (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid 
        = ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take)) 
           & (IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT____VdfgRegularize_heb25150f_0_4));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_target 
        = ((0xfffffffcU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec) 
           | (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take) 
               & (1U == (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec)))
               ? ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_cause) 
                  << 2U) : 0U));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_atomic_commit 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
           & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
           & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__mret 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
           & (0x30200073U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_rd_we 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
           & (((IData)(tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reg_we) 
               | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst)) 
              & (0U != (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                 >> 7U)))));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_we 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
           & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we) 
              | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_write)));
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we 
        = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_we)
            ? (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_be)
            : 0U);
}

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_triggers__stl(Vtb_rv_core_stage8___024root* vlSelf);

VL_ATTR_COLD bool Vtb_rv_core_stage8___024root___eval_phase__stl(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_phase__stl\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_rv_core_stage8___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vtb_rv_core_stage8___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_core_stage8___024root___dump_triggers__act(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___dump_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge tb_rv_core_stage8.core.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge tb_rv_core_stage8.core.rst_n)\n");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 2 is active: @(negedge tb_rv_core_stage8.core.clk)\n");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_core_stage8___024root___dump_triggers__nba(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___dump_triggers__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge tb_rv_core_stage8.core.clk)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge tb_rv_core_stage8.core.rst_n)\n");
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 2 is active: @(negedge tb_rv_core_stage8.core.clk)\n");
    }
    if ((8ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 3 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___ctor_var_reset(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__clk = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__rst_n = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16384; ++__Vi0) {
        vlSelf->tb_rv_core_stage8__DOT__core__DOT__mem[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dmem_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dmem_wdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dmem_rdata = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__irq_msip = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__irq_mtip = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__irq_meip = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__irq_pc = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__irq_level_mask = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__irq_fired = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__irq_seen = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dmem_re = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dmem_atomic_commit = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dmem_we = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__halted = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__test_done = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__ret_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__ret_rd_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__ret_mem_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__test_done_pc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__test_done_raw = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__test_done_ilen = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__ret_pc_next = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__ret_mem_be = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__s8_retire_events = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__s8_trap_events = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__s8_csr_accesses = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__s8_csr_commits = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__oob_errors = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__atomic_commits = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__atomic_writes = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__acov_fd = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__trace_fd = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__trap_fd = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__mcov_fd = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__instret = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__expect_cause = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__check_gp = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__timeout = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__cycles = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_commits = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_writes = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__before_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__after_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__writes = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__sc_status = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_n = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_a = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdv = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdn = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a = 0;
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_pc_misaligned = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_data = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_levels = VL_RAND_RESET_I(3);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_target = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__mret = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_cause = VL_RAND_RESET_I(5);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_enter = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_write = VL_RAND_RESET_I(1);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_wb = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause = VL_RAND_RESET_I(4);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcause = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtval = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mscratch = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch0 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch1 = VL_RAND_RESET_I(32);
    vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address = VL_RAND_RESET_I(12);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__funct3 = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs2 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__Vfuncout = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__imm = VL_RAND_RESET_I(32);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rs1 = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rd = VL_RAND_RESET_I(5);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3 = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt = VL_RAND_RESET_I(1);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = VL_RAND_RESET_I(4);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3 = VL_RAND_RESET_I(3);
    vlSelf->__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__clk__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__rst_n__0 = VL_RAND_RESET_I(1);
}
