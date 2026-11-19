// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_core_stage8.h for the primary calling header

#include "Vtb_rv_core_stage8__pch.h"
#include "Vtb_rv_core_stage8___024root.h"

VL_ATTR_COLD void Vtb_rv_core_stage8___024root___eval_initial__TOP(Vtb_rv_core_stage8___024root* vlSelf);
VlCoroutine Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__0(Vtb_rv_core_stage8___024root* vlSelf);
VlCoroutine Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__1(Vtb_rv_core_stage8___024root* vlSelf);

void Vtb_rv_core_stage8___024root___eval_initial(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_rv_core_stage8___024root___eval_initial__TOP(vlSelf);
    Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__clk__0 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__rst_n__0 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__0(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__pass;
    tb_rv_core_stage8__DOT__core__DOT__pass = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__gp_val;
    tb_rv_core_stage8__DOT__core__DOT__gp_val = 0;
    IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk4__DOT__i;
    tb_rv_core_stage8__DOT__core__DOT__unnamedblk4__DOT__i = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    // Body
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INN(64, std::string{"HEX=%s"}, 
                                            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__hex_file)))) {
        VL_WRITEF_NX("TEST_RESULT: FAIL (+HEX not given)\n",0);
        VL_FINISH_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 246, "");
    }
    __Vtemp_1[0U] = 0x453d2564U;
    __Vtemp_1[1U] = 0x43415553U;
    __Vtemp_1[2U] = 0x4543545fU;
    __Vtemp_1[3U] = 0x455850U;
    (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_1), 
                               vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__expect_cause);
    __Vtemp_2[0U] = 0x503d2564U;
    __Vtemp_2[1U] = 0x434b5f47U;
    __Vtemp_2[2U] = 0x434845U;
    (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_2), 
                               vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__check_gp);
    __Vtemp_3[0U] = 0x543d2564U;
    __Vtemp_3[1U] = 0x4d454f55U;
    __Vtemp_3[2U] = 0x5449U;
    (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_3), 
                               vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__timeout);
    __Vtemp_4[0U] = 0x433d2568U;
    __Vtemp_4[1U] = 0x52515f50U;
    __Vtemp_4[2U] = 0x49U;
    (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_4), 
                               vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_pc);
    __Vtemp_5[0U] = 0x533d2564U;
    __Vtemp_5[1U] = 0x4556454cU;
    __Vtemp_5[2U] = 0x52515f4cU;
    __Vtemp_5[3U] = 0x49U;
    (void)VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_5), 
                               vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_level_mask);
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"TRACE=%s"}, 
                                         vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_file))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_file)
                          , std::string{"w"});
        ;
    }
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"TRAP=%s"}, 
                                         vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_file))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_file)
                          , std::string{"w"});
        ;
        if (VL_LIKELY((0U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors);
        } else {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd,"fault_pc\traw\tmcause\tmtval\ttarget\n",0);
        }
    }
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"MCOV=%s"}, 
                                         vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_file))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_file)
                          , std::string{"w"});
        ;
        if ((0U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd)) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors);
        }
    }
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"ACOV=%s"}, 
                                         vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_file))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_file)
                          , std::string{"w"});
        ;
        if ((0U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd)) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors);
            VL_WRITEF_NX("ACOV_OPEN_FAIL: %@\n",0,-1,
                         &(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_file));
        } else {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd,"pc\traw\top\taq\trl\trd\trs1\trs2\taddress\told\tsource\tnew\tsc_status\treservation_before\treservation_after\n",0);
        }
    }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd,"TRACE_V3 RV32IMAC pc raw_insn ilen_bytes expanded_insn rd rdval st_size st_addr st_data atomic_sidecar\n",0);
    }
    tb_rv_core_stage8__DOT__core__DOT__unnamedblk4__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, tb_rv_core_stage8__DOT__core__DOT__unnamedblk4__DOT__i)) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem[(0x3fffU 
                                                          & tb_rv_core_stage8__DOT__core__DOT__unnamedblk4__DOT__i)] = 0U;
        tb_rv_core_stage8__DOT__core__DOT__unnamedblk4__DOT__i 
            = ((IData)(1U) + tb_rv_core_stage8__DOT__core__DOT__unnamedblk4__DOT__i);
    }
    VL_READMEM_N(true, 32, 16384, 0, VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__hex_file)
                 ,  &(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem)
                 , 0, ~0ULL);
    co_await vlSelfRef.__VtrigSched_hd7b17c4f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_rv_core_stage8.core.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 
                                                         274);
    co_await vlSelfRef.__VtrigSched_hd7b17c4f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_rv_core_stage8.core.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 
                                                         274);
    co_await vlSelfRef.__VtrigSched_hd7b17c4f__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_rv_core_stage8.core.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 
                                                         274);
    co_await vlSelfRef.__VtrigSched_hd7b17c0e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_rv_core_stage8.core.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 
                                                         275);
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n = 1U;
    while (((~ ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done) 
                | ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_we) 
                   & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
                      & ((0xfffcU == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr) 
                         & (0x53544737U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata)))))) 
            & VL_LTS_III(32, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__cycles, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__timeout))) {
        co_await vlSelfRef.__VtrigSched_hd7b17c4f__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_rv_core_stage8.core.clk)", 
                                                             "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 
                                                             278);
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__cycles 
            = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__cycles);
    }
    co_await vlSelfRef.__VtrigSched_hd7b17c0e__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_rv_core_stage8.core.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 
                                                         281);
    tb_rv_core_stage8__DOT__core__DOT__gp_val = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
        [3U];
    tb_rv_core_stage8__DOT__core__DOT__pass = (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done) 
                                                | ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_we) 
                                                   & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
                                                      & ((0xfffcU 
                                                          == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr) 
                                                         & (0x53544737U 
                                                            == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata))))) 
                                               & (0U 
                                                  == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors));
    if (((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__check_gp) 
         & (1U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__expect_cause))) {
        tb_rv_core_stage8__DOT__core__DOT__pass = ((IData)(tb_rv_core_stage8__DOT__core__DOT__pass) 
                                                   & (1U 
                                                      == tb_rv_core_stage8__DOT__core__DOT__gp_val));
    }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd,"STOP %08x %08x %02# 0\nHALT 0 %08x\nREG 1 %08x\nREG 2 %08x\nREG 3 %08x\nREG 4 %08x\nREG 5 %08x\nREG 6 %08x\nREG 7 %08x\nREG 8 %08x\nREG 9 %08x\nREG 10 %08x\nREG 11 %08x\nREG 12 %08x\nREG 13 %08x\nREG 14 %08x\nREG 15 %08x\nREG 16 %08x\nREG 17 %08x\nREG 18 %08x\nREG 19 %08x\nREG 20 %08x\nREG 21 %08x\nREG 22 %08x\nREG 23 %08x\nREG 24 %08x\nREG 25 %08x\nREG 26 %08x\nREG 27 %08x\nREG 28 %08x\nREG 29 %08x\nREG 30 %08x\nREG 31 %08x\n",0,
                      32,(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_pc 
                          + (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_ilen)),
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_raw,
                      5,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_ilen),
                      32,(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_pc 
                          + (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_ilen)),
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [1U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [2U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [3U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [4U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [5U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [6U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [7U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [8U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [9U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0xaU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0xbU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0xcU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0xdU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0xeU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0xfU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x10U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x11U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x12U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x13U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x14U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x15U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x16U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x17U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x18U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x19U],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1aU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1bU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1cU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1dU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1eU],32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1fU]);
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a = 0x4000U;
        while ((0x6000U > vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a)) {
            if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                             [(0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a 
                                          >> 2U))]))) {
                VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd,"MEM %08x %08x\n",0,
                              32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a,
                              32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                              [(0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a 
                                           >> 2U))]);
            }
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a 
                = ((IData)(4U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a);
        }
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd,"CSR 800 %08x\nCSR 801 %08x\nCSR cc0 53544736\nCSR 300 %08x\nCSR 301 40001105\nCSR 304 %08x\nCSR 305 %08x\nCSR 340 %08x\nCSR 341 %08x\nCSR 342 %08x\nCSR 343 %08x\nCSR b00 %08x\nCSR b02 %08x\nCSR b80 %08x\nCSR b82 %08x\nCSR 344 %08x\n",0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch1,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mscratch,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcause,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtval,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending);
        VL_FCLOSE_I(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd); }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd))) {
        VL_FCLOSE_I(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd); }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd))) {
        VL_FCLOSE_I(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd); }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd))) {
        VL_FCLOSE_I(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd); }
    VL_WRITEF_NX("ATOMIC_STATS commits=%0d writes=%0d\nSTAGE8_COMPONENTS retire=%0d traps=%0d csr_access=%0d csr_commit=%0d\nTEST_RESULT: %s hex=%@ cause=0 expect=%0d gp=0x%0x instret=%0d cycles=%0d oob=%0d%s\n",0,
                 64,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_commits,
                 64,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_writes,
                 32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_retire_events,
                 32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_trap_events,
                 32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_accesses,
                 32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_commits,
                 32,((IData)(tb_rv_core_stage8__DOT__core__DOT__pass)
                      ? 0x50415353U : 0x4641494cU),
                 -1,&(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__hex_file),
                 32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__expect_cause,
                 32,tb_rv_core_stage8__DOT__core__DOT__gp_val,
                 64,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__instret,
                 32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__cycles,
                 32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors,
                 64,(((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done) 
                      | ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_we) 
                         & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
                            & ((0xfffcU == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr) 
                               & (0x53544737U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata)))))
                      ? 0ULL : 0x2054494d454f5554ULL));
    VL_FINISH_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 322, "");
}

VL_INLINE_OPT VlCoroutine Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__1(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_core.sv", 
                                             14);
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__clk 
            = (1U & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__clk)));
    }
}

void Vtb_rv_core_stage8___024root___act_comb__TOP__0(Vtb_rv_core_stage8___024root* vlSelf);

void Vtb_rv_core_stage8___024root___eval_act(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((5ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_rv_core_stage8___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_rv_core_stage8___024root___act_comb__TOP__0(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___act_comb__TOP__0\n"); );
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
                goto __Vlabel4;
            } else if ((0x304U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = (0x888U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value);
                goto __Vlabel4;
            } else if ((0x305U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = ((0xfffffffcU & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value) 
                       | ((1U >= (3U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value))
                           ? (3U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value)
                           : 0U));
                goto __Vlabel4;
            } else if ((0x341U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = (0xfffffffeU & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value);
                goto __Vlabel4;
            } else {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value;
                goto __Vlabel4;
            }
            __Vlabel4: ;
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
                                                goto __Vlabel5;
                                            } else {
                                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 8U;
                                                goto __Vlabel5;
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                                = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                                    ? 7U
                                                    : 6U);
                                            goto __Vlabel5;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 5U;
                                            goto __Vlabel5;
                                        }
                                    } else if ((2U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 4U;
                                            goto __Vlabel5;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 3U;
                                            goto __Vlabel5;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 2U;
                                        goto __Vlabel5;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                            = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                                ? 1U
                                                : 0U);
                                        goto __Vlabel5;
                                    }
                                    __Vlabel5: ;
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
                                        goto __Vlabel6;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 8U;
                                        goto __Vlabel6;
                                    }
                                } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout 
                                        = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt)
                                            ? 7U : 6U);
                                    goto __Vlabel6;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 5U;
                                    goto __Vlabel6;
                                }
                            } else if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 4U;
                                    goto __Vlabel6;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 3U;
                                    goto __Vlabel6;
                                }
                            } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 2U;
                                goto __Vlabel6;
                            } else {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout 
                                    = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt)
                                        ? 1U : 0U);
                                goto __Vlabel6;
                            }
                            __Vlabel6: ;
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

void Vtb_rv_core_stage8___024root___nba_sequent__TOP__0(Vtb_rv_core_stage8___024root* vlSelf);
void Vtb_rv_core_stage8___024root___nba_sequent__TOP__1(Vtb_rv_core_stage8___024root* vlSelf);
void Vtb_rv_core_stage8___024root___nba_sequent__TOP__2(Vtb_rv_core_stage8___024root* vlSelf);
void Vtb_rv_core_stage8___024root___nba_sequent__TOP__3(Vtb_rv_core_stage8___024root* vlSelf);
void Vtb_rv_core_stage8___024root___nba_comb__TOP__0(Vtb_rv_core_stage8___024root* vlSelf);

void Vtb_rv_core_stage8___024root___eval_nba(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_core_stage8___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_core_stage8___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_core_stage8___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_core_stage8___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_core_stage8___024root___nba_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_rv_core_stage8___024root___nba_sequent__TOP__0(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus = 0;
    IData/*31:0*/ __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret = 0;
    IData/*31:0*/ __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth = 0;
    IData/*31:0*/ __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle = 0;
    IData/*31:0*/ __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh = 0;
    // Body
    vlSelfRef.__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret;
    __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth;
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter) 
             | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take))) {
            vlSelfRef.__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid = 0U;
        } else if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) {
            if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
                 & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr))) {
                vlSelfRef.__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid = 1U;
            } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
                        & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc))) {
                vlSelfRef.__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid = 0U;
            } else if (((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we) 
                          | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_write)) 
                         & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid)) 
                        & ((0x3fffffffU & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a)
                                            ? (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr 
                                               >> 2U)
                                            : (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y 
                                               >> 2U))) 
                           == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr 
                               >> 2U)))) {
                vlSelfRef.__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid = 0U;
            }
        }
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_enter) {
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus 
                = (0x1800U | ((8U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus)
                               ? 0x80U : 0U));
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtval 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcause 
                = (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take) 
                    << 0x1fU) | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_cause));
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc 
                = (0xfffffffeU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc);
        } else {
            if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__mret) {
                __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus 
                    = (0x1880U | ((0x80U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus)
                                   ? 8U : 0U));
            } else if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we) {
                if (((((((((0x300U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                       >> 0x14U)) | 
                           (0x304U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                       >> 0x14U))) 
                          | (0x305U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                        >> 0x14U))) 
                         | (0x340U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                       >> 0x14U))) 
                        | (0x341U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                      >> 0x14U))) | 
                       (0x342U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                   >> 0x14U))) | (0x343U 
                                                  == 
                                                  (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                   >> 0x14U))) 
                     | (0x800U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                   >> 0x14U)))) {
                    if ((0x300U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                    >> 0x14U))) {
                        __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus 
                            = (0x1800U | (0x88U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new));
                    }
                }
            }
            if ((1U & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__mret)))) {
                if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we) {
                    if (((((((((0x300U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                           >> 0x14U)) 
                               | (0x304U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                             >> 0x14U))) 
                              | (0x305U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 0x14U))) 
                             | (0x340U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                           >> 0x14U))) 
                            | (0x341U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                          >> 0x14U))) 
                           | (0x342U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                         >> 0x14U))) 
                          | (0x343U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                        >> 0x14U))) 
                         | (0x800U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                       >> 0x14U)))) {
                        if ((0x300U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                >> 0x14U))) {
                                    if ((0x340U != 
                                         (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 != 
                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x14U))) {
                                                if (
                                                    (0x343U 
                                                     == 
                                                     (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                      >> 0x14U))) {
                                                    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtval 
                                                        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
                                                }
                                            }
                                            if ((0x342U 
                                                 == 
                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x14U))) {
                                                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcause 
                                                    = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
                                            }
                                        }
                                        if ((0x341U 
                                             == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x14U))) {
                                            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc 
                                                = (0xfffffffeU 
                                                   & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
             & (0xb00U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                           >> 0x14U)))) {
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
        } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
                    & (0xb80U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                  >> 0x14U)))) {
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
        } else {
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh 
                = (IData)(((1ULL + (((QData)((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh)) 
                                     << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle)))) 
                           >> 0x20U));
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle);
        }
        if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
             & (0xb02U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                           >> 0x14U)))) {
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
        } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
                    & (0xb82U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                  >> 0x14U)))) {
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
        } else if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) {
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth 
                = (IData)(((1ULL + (((QData)((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth)) 
                                     << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret)))) 
                           >> 0x20U));
            __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret);
        }
        if ((1U & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_enter)))) {
            if ((1U & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__mret)))) {
                if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we) {
                    if (((((((((0x300U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                           >> 0x14U)) 
                               | (0x304U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                             >> 0x14U))) 
                              | (0x305U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 0x14U))) 
                             | (0x340U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                           >> 0x14U))) 
                            | (0x341U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                          >> 0x14U))) 
                           | (0x342U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                         >> 0x14U))) 
                          | (0x343U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                        >> 0x14U))) 
                         | (0x800U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                       >> 0x14U)))) {
                        if ((0x300U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                        >> 0x14U))) {
                            if ((0x304U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 0x14U))) {
                                if ((0x305U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                >> 0x14U))) {
                                    if ((0x340U == 
                                         (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                          >> 0x14U))) {
                                        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mscratch 
                                            = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
                                    }
                                    if ((0x340U != 
                                         (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                          >> 0x14U))) {
                                        if ((0x341U 
                                             != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x14U))) {
                                            if ((0x342U 
                                                 != 
                                                 (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x14U))) {
                                                if (
                                                    (0x343U 
                                                     != 
                                                     (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                      >> 0x14U))) {
                                                    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch0 
                                                        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((0x305U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                >> 0x14U))) {
                                    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec 
                                        = ((0xfffffffcU 
                                            & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new) 
                                           | ((1U >= 
                                               (3U 
                                                & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new))
                                               ? (3U 
                                                  & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new)
                                               : 0U));
                                }
                            }
                            if ((0x304U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 0x14U))) {
                                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie 
                                    = (0x888U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new);
                            }
                        }
                    }
                    if ((1U & (~ ((((((((0x300U == 
                                         (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                          >> 0x14U)) 
                                        | (0x304U == 
                                           (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                            >> 0x14U))) 
                                       | (0x305U == 
                                          (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                           >> 0x14U))) 
                                      | (0x340U == 
                                         (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                          >> 0x14U))) 
                                     | (0x341U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                   >> 0x14U))) 
                                    | (0x342U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x14U))) 
                                   | (0x343U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                 >> 0x14U))) 
                                  | (0x800U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                >> 0x14U)))))) {
                        if ((0x801U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                        >> 0x14U))) {
                            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch1 
                                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
                        }
                    }
                }
            }
        }
    } else {
        vlSelfRef.__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid = 0U;
        __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus = 0x1800U;
        __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle = 0U;
        __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh = 0U;
        __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret = 0U;
        __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mscratch = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch1 = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch0 = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtval = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcause = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc = 0U;
    }
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus 
        = __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle 
        = __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh 
        = __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret 
        = __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret;
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth 
        = __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth;
}

VL_INLINE_OPT void Vtb_rv_core_stage8___024root___nba_sequent__TOP__2(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_seen) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_msip = 0U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_mtip = 0U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_meip = 0U;
        } else if ((((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_fired)) 
                     & VL_LTES_III(32, 0U, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_pc)) 
                    & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                       == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_pc))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_msip 
                = (1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_level_mask);
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_mtip 
                = (1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_level_mask 
                         >> 1U));
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_meip 
                = (1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_level_mask 
                         >> 2U));
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_fired = 1U;
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_msip = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_mtip = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_meip = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_fired = 0U;
    }
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_levels 
        = (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_meip) 
            << 2U) | (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_mtip) 
                       << 1U) | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_msip)));
}

VL_INLINE_OPT void Vtb_rv_core_stage8___024root___nba_sequent__TOP__3(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___nba_sequent__TOP__3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid 
        = vlSelfRef.__Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid;
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if ((1U & (~ ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter) 
                      | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take))))) {
            if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) {
                if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a) 
                     & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr))) {
                    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr 
                        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr;
                }
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__halted)))) {
            if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter) 
                 | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                    = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_target;
            } else if ((0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__halted = 1U;
            } else {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc 
                    = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_pc_next;
            }
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__halted = 0U;
    }
    vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_pc_misaligned = 0U;
    if ((1U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc)) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_pc_misaligned = 1U;
    }
}

VL_INLINE_OPT void Vtb_rv_core_stage8___024root___nba_comb__TOP__0(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___nba_comb__TOP__0\n"); );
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
                goto __Vlabel7;
            } else if ((0x304U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = (0x888U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value);
                goto __Vlabel7;
            } else if ((0x305U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = ((0xfffffffcU & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value) 
                       | ((1U >= (3U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value))
                           ? (3U & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value)
                           : 0U));
                goto __Vlabel7;
            } else if ((0x341U == (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address))) {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = (0xfffffffeU & vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value);
                goto __Vlabel7;
            } else {
                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout 
                    = vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value;
                goto __Vlabel7;
            }
            __Vlabel7: ;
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
                                                goto __Vlabel8;
                                            } else {
                                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 8U;
                                                goto __Vlabel8;
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                                = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                                    ? 7U
                                                    : 6U);
                                            goto __Vlabel8;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 5U;
                                            goto __Vlabel8;
                                        }
                                    } else if ((2U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 4U;
                                            goto __Vlabel8;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 3U;
                                            goto __Vlabel8;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 2U;
                                        goto __Vlabel8;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                            = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                                ? 1U
                                                : 0U);
                                        goto __Vlabel8;
                                    }
                                    __Vlabel8: ;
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
                                        goto __Vlabel9;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 8U;
                                        goto __Vlabel9;
                                    }
                                } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout 
                                        = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt)
                                            ? 7U : 6U);
                                    goto __Vlabel9;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 5U;
                                    goto __Vlabel9;
                                }
                            } else if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 4U;
                                    goto __Vlabel9;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 3U;
                                    goto __Vlabel9;
                                }
                            } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3))) {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout = 2U;
                                goto __Vlabel9;
                            } else {
                                vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout 
                                    = ((IData)(vlSelfRef.__Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt)
                                        ? 1U : 0U);
                                goto __Vlabel9;
                            }
                            __Vlabel9: ;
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

void Vtb_rv_core_stage8___024root___timing_resume(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hd7b17c4f__0.resume(
                                                   "@(posedge tb_rv_core_stage8.core.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_hd7b17c0e__0.resume(
                                                   "@(negedge tb_rv_core_stage8.core.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_rv_core_stage8___024root___timing_commit(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hd7b17c4f__0.commit(
                                                   "@(posedge tb_rv_core_stage8.core.clk)");
    }
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_hd7b17c0e__0.commit(
                                                   "@(negedge tb_rv_core_stage8.core.clk)");
    }
}

void Vtb_rv_core_stage8___024root___eval_triggers__act(Vtb_rv_core_stage8___024root* vlSelf);

bool Vtb_rv_core_stage8___024root___eval_phase__act(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_rv_core_stage8___024root___eval_triggers__act(vlSelf);
    Vtb_rv_core_stage8___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_rv_core_stage8___024root___timing_resume(vlSelf);
        Vtb_rv_core_stage8___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_rv_core_stage8___024root___eval_phase__nba(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_rv_core_stage8___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_core_stage8___024root___dump_triggers__nba(Vtb_rv_core_stage8___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_core_stage8___024root___dump_triggers__act(Vtb_rv_core_stage8___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_rv_core_stage8___024root___eval(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval\n"); );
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
            Vtb_rv_core_stage8___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_stage8.sv", 3, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_rv_core_stage8___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_stage8.sv", 3, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_rv_core_stage8___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_rv_core_stage8___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_rv_core_stage8___024root___eval_debug_assertions(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
