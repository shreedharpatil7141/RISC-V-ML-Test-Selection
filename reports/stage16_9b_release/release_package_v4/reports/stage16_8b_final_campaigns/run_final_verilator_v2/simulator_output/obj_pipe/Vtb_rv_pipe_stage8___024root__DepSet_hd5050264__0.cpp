// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_pipe_stage8.h for the primary calling header

#include "Vtb_rv_pipe_stage8__pch.h"
#include "Vtb_rv_pipe_stage8___024root.h"

VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___eval_initial__TOP(Vtb_rv_pipe_stage8___024root* vlSelf);
VlCoroutine Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__0(Vtb_rv_pipe_stage8___024root* vlSelf);
VlCoroutine Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__1(Vtb_rv_pipe_stage8___024root* vlSelf);

void Vtb_rv_pipe_stage8___024root___eval_initial(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_initial\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_rv_pipe_stage8___024root___eval_initial__TOP(vlSelf);
    Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__1(vlSelf);
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__clk__0 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n__0 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n;
}

VL_INLINE_OPT VlCoroutine Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__0(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__pass;
    tb_rv_pipe_stage8__DOT__pipe__DOT__pass = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__gp_val;
    tb_rv_pipe_stage8__DOT__pipe__DOT__gp_val = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk8__DOT__i;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk8__DOT__i = 0;
    VlWide<4>/*127:0*/ __Vtemp_1;
    VlWide<3>/*95:0*/ __Vtemp_2;
    VlWide<3>/*95:0*/ __Vtemp_3;
    VlWide<3>/*95:0*/ __Vtemp_4;
    VlWide<4>/*127:0*/ __Vtemp_5;
    VlWide<4>/*127:0*/ __Vtemp_6;
    // Body
    if (VL_UNLIKELY((! VL_VALUEPLUSARGS_INN(64, std::string{"HEX=%s"}, 
                                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__hex_file)))) {
        VL_WRITEF_NX("TEST_RESULT: FAIL (+HEX not given)\n",0);
        VL_FINISH_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 424, "");
    }
    __Vtemp_1[0U] = 0x453d2564U;
    __Vtemp_1[1U] = 0x43415553U;
    __Vtemp_1[2U] = 0x4543545fU;
    __Vtemp_1[3U] = 0x455850U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok 
        = VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_1), 
                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__expect_cause);
    __Vtemp_2[0U] = 0x503d2564U;
    __Vtemp_2[1U] = 0x434b5f47U;
    __Vtemp_2[2U] = 0x434845U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok 
        = VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_2), 
                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__check_gp);
    __Vtemp_3[0U] = 0x543d2564U;
    __Vtemp_3[1U] = 0x4d454f55U;
    __Vtemp_3[2U] = 0x5449U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok 
        = VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_3), 
                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__timeout);
    __Vtemp_4[0U] = 0x433d2568U;
    __Vtemp_4[1U] = 0x52515f50U;
    __Vtemp_4[2U] = 0x49U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok 
        = VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(3, __Vtemp_4), 
                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc);
    __Vtemp_5[0U] = 0x533d2564U;
    __Vtemp_5[1U] = 0x4556454cU;
    __Vtemp_5[2U] = 0x52515f4cU;
    __Vtemp_5[3U] = 0x49U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok 
        = VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_5), 
                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_level_mask);
    __Vtemp_6[0U] = 0x563d2564U;
    __Vtemp_6[1U] = 0x545f4449U;
    __Vtemp_6[2U] = 0x5f574149U;
    __Vtemp_6[3U] = 0x495251U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__plusarg_ok 
        = VL_VALUEPLUSARGS_INI(32, VL_CVT_PACK_STR_NW(4, __Vtemp_6), 
                               vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div);
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"TRACE=%s"}, 
                                         vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_file))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_file)
                          , std::string{"w"});
        ;
    }
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"TRAP=%s"}, 
                                         vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_file))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_file)
                          , std::string{"w"});
        ;
        if (VL_LIKELY((0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_error = 1U;
        } else {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd,"fault_pc\traw\tmcause\tmtval\ttarget\n",0);
        }
    }
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"ACOV=%s"}, 
                                         vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_file))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_file)
                          , std::string{"w"});
        ;
        if ((0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd)) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_error = 1U;
            VL_WRITEF_NX("ACOV_OPEN_FAIL: %@\n",0,-1,
                         &(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_file));
        } else {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd,"pc\traw\top\taq\trl\trd\trs1\trs2\taddress\told\tsource\tnew\tsc_status\treservation_before\treservation_after\n",0);
        }
    }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd,"TRACE_V3 RV32IMAC pc raw_insn ilen_bytes expanded_insn rd rdval st_size st_addr st_data atomic_sidecar\n",0);
    }
    if (VL_UNLIKELY(VL_VALUEPLUSARGS_INN(64, std::string{"MCOV=%s"}, 
                                         vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_file))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd 
            = VL_FOPEN_NN(VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_file)
                          , std::string{"w"});
        ;
        if ((0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd)) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_error = 1U;
            VL_WRITEF_NX("MCOV_OPEN_FAIL: %@\n",0,-1,
                         &(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_file));
        } else {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"MCOV_VERSION 2 DYNAMIC_IFID_ENTRY\n",0);
        }
    }
    tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk8__DOT__i = 0U;
    while (VL_GTS_III(32, 0x4000U, tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk8__DOT__i)) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem[(0x3fffU 
                                                          & tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk8__DOT__i)] = 0U;
        tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk8__DOT__i 
            = ((IData)(1U) + tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk8__DOT__i);
    }
    VL_READMEM_N(true, 32, 16384, 0, VL_CVT_PACK_STR_NN(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__hex_file)
                 ,  &(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem)
                 , 0, ~0ULL);
    co_await vlSelfRef.__VtrigSched_h776053f4__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_rv_pipe_stage8.pipe.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 
                                                         454);
    co_await vlSelfRef.__VtrigSched_h776053f4__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_rv_pipe_stage8.pipe.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 
                                                         454);
    co_await vlSelfRef.__VtrigSched_h776053f4__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(posedge tb_rv_pipe_stage8.pipe.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 
                                                         454);
    co_await vlSelfRef.__VtrigSched_h776053b5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_rv_pipe_stage8.pipe.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 
                                                         455);
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n = 1U;
    while (((~ ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done) 
                | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we) 
                   & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                       >> 0x1fU) & ((0xfffcU == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
                                                  << 0x1cU) 
                                                 | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U] 
                                                    >> 4U))) 
                                    & (0x53544737U 
                                       == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[1U])))))) 
            & VL_LTS_III(32, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__cycles, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__timeout))) {
        co_await vlSelfRef.__VtrigSched_h776053f4__0.trigger(0U, 
                                                             nullptr, 
                                                             "@(posedge tb_rv_pipe_stage8.pipe.clk)", 
                                                             "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 
                                                             458);
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__cycles 
            = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__cycles);
    }
    co_await vlSelfRef.__VtrigSched_h776053b5__0.trigger(0U, 
                                                         nullptr, 
                                                         "@(negedge tb_rv_pipe_stage8.pipe.clk)", 
                                                         "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 
                                                         461);
    tb_rv_pipe_stage8__DOT__pipe__DOT__gp_val = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
        [3U];
    tb_rv_pipe_stage8__DOT__pipe__DOT__pass = (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done) 
                                                | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we) 
                                                   & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                                       >> 0x1fU) 
                                                      & ((0xfffcU 
                                                          == 
                                                          ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
                                                            << 0x1cU) 
                                                           | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U] 
                                                              >> 4U))) 
                                                         & (0x53544737U 
                                                            == 
                                                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[1U]))))) 
                                               & (0U 
                                                  == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors));
    if (((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__check_gp) 
         & (1U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__expect_cause))) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__pass = ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__pass) 
                                                   & (1U 
                                                      == tb_rv_pipe_stage8__DOT__pipe__DOT__gp_val));
    }
    if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_assert_fail) 
         | (0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_error))) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__pass = 0U;
    }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd,"STOP %08x %08x %02# 0\nHALT 0 %08x\nREG 1 %08x\nREG 2 %08x\nREG 3 %08x\nREG 4 %08x\nREG 5 %08x\nREG 6 %08x\nREG 7 %08x\nREG 8 %08x\nREG 9 %08x\nREG 10 %08x\nREG 11 %08x\nREG 12 %08x\nREG 13 %08x\nREG 14 %08x\nREG 15 %08x\nREG 16 %08x\nREG 17 %08x\nREG 18 %08x\nREG 19 %08x\nREG 20 %08x\nREG 21 %08x\nREG 22 %08x\nREG 23 %08x\nREG 24 %08x\nREG 25 %08x\nREG 26 %08x\nREG 27 %08x\nREG 28 %08x\nREG 29 %08x\nREG 30 %08x\nREG 31 %08x\n",0,
                      32,(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_pc 
                          + (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_ilen)),
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_raw,
                      5,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_ilen),
                      32,(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_pc 
                          + (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_ilen)),
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [1U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [2U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [3U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [4U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [5U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [6U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [7U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [8U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [9U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0xaU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0xbU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0xcU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0xdU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0xeU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0xfU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x10U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x11U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x12U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x13U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x14U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x15U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x16U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x17U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x18U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x19U],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1aU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1bU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1cU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1dU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1eU],32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs
                      [0x1fU]);
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a = 0x4000U;
        while ((0x6000U > vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a)) {
            if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                             [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a 
                                          >> 2U))]))) {
                VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd,"MEM %08x %08x\n",0,
                              32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a,
                              32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                              [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a 
                                           >> 2U))]);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a 
                = ((IData)(4U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk7__DOT__unnamedblk10__DOT__a);
        }
        VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd,"CSR 800 %08x\nCSR 801 %08x\nCSR cc0 53544736\nCSR 300 %08x\nCSR 301 40001105\nCSR 304 %08x\nCSR 305 %08x\nCSR 340 %08x\nCSR 341 %08x\nCSR 342 %08x\nCSR 343 %08x\nCSR b00 %08x\nCSR b02 %08x\nCSR b80 %08x\nCSR b82 %08x\nCSR 344 %08x\n",0,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch0,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch1,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtvec,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mscratch,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mepc,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcause,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtval,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__pending);
        VL_FCLOSE_I(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd); }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd))) {
        VL_FCLOSE_I(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd); }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd))) {
        VL_FCLOSE_I(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd); }
    if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd))) {
        VL_FCLOSE_I(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd); }
    VL_WRITEF_NX("ATOMIC_STATS commits=%0d writes=%0d\nMD_STATS starts=%0d dones=%0d busy_cycles=%0d aborts_started=%0d\nSTAGE8_COMPONENTS retire=%0d traps=%0d csr_access=%0d csr_commit=%0d atomic=%0d atomic_writes=%0d div_start=%0d div_done=%0d div_abort=%0d\nSTATS stalls=%0d redirects=%0d cycles=%0d instret=%0d assert_fail=%0#\nCOV %0d %0d %0d %0d %0d %0d %0d %0d %0d %0d %0d %0d %0d %0d %0d %0d\nTEST_RESULT: %s hex=%@ cause=0 expect=%0d gp=0x%0x instret=%0d cycles=%0d oob=%0d%s\n",0,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_commits,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_writes,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_starts,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_dones,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__busy_cycles,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_aborts_started,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_retire_events,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_trap_events,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_accesses,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_commits,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_commits,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_writes,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_starts,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_dones,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_aborts,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__stall_cnt,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__redirect_cnt,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__cycles,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__instret,
                 1,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_assert_fail),
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [0U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [1U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [2U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [3U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [4U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [5U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [6U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [7U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [8U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [9U],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [0xaU],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [0xbU],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [0xcU],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [0xdU],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [0xeU],64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                 [0xfU],32,((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__pass)
                             ? 0x50415353U : 0x4641494cU),
                 -1,&(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__hex_file),
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__expect_cause,
                 32,tb_rv_pipe_stage8__DOT__pipe__DOT__gp_val,
                 64,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__instret,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__cycles,
                 32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors,
                 64,(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done) 
                      | ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we) 
                         & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                             >> 0x1fU) & ((0xfffcU 
                                           == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
                                                << 0x1cU) 
                                               | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U] 
                                                  >> 4U))) 
                                          & (0x53544737U 
                                             == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[1U])))))
                      ? 0ULL : 0x2054494d454f5554ULL));
    VL_FINISH_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 512, "");
}

VL_INLINE_OPT VlCoroutine Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__1(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_initial__TOP__Vtiming__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (1U) {
        co_await vlSelfRef.__VdlySched.delay(0x1388ULL, 
                                             nullptr, 
                                             "/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_pipe_stage4.sv", 
                                             24);
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__clk 
            = (1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__clk)));
    }
}

void Vtb_rv_pipe_stage8___024root___act_comb__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf);

void Vtb_rv_pipe_stage8___024root___eval_act(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((5ULL & vlSelfRef.__VactTriggered.word(0U))) {
        Vtb_rv_pipe_stage8___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vtb_rv_pipe_stage8___024root___act_comb__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___act_comb__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata;
    tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target = 0;
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_9;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_9 = 0;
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
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted = 0;
    // Body
    tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata = 
        ((0U != (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                 >> 0x10U)) ? 0U : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
         [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                      >> 2U))]);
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
        = ((0U != (0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                               << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                           >> 0x14U))))
            ? 0U : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
           [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                        >> 6U))]);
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata 
        = ((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
            ? ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                 >> 4U)) : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word)
            : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_wdata);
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
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause 
        = (0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U]);
    if ((((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause)) 
          & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__redirect_raw)) 
         & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target)) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause = 6U;
    }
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
                goto __Vlabel4;
            } else if ((0x304U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = (0x888U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value);
                goto __Vlabel4;
            } else if ((0x305U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = ((0xfffffffcU & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value) 
                       | ((1U >= (3U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value))
                           ? (3U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value)
                           : 0U));
                goto __Vlabel4;
            } else if ((0x341U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = (0xfffffffeU & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value);
                goto __Vlabel4;
            } else {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value;
                goto __Vlabel4;
            }
            __Vlabel4: ;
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

void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf);
void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__1(Vtb_rv_pipe_stage8___024root* vlSelf);
void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__2(Vtb_rv_pipe_stage8___024root* vlSelf);
void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__3(Vtb_rv_pipe_stage8___024root* vlSelf);
void Vtb_rv_pipe_stage8___024root___nba_comb__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf);

void Vtb_rv_pipe_stage8___024root___eval_nba(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__1(vlSelf);
    }
    if ((4ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__2(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((7ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vtb_rv_pipe_stage8___024root___nba_comb__TOP__0(vlSelf);
    }
}

extern const VlWide<10>/*319:0*/ Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0;

VL_INLINE_OPT void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    QData/*32:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__shifted_remainder = 0;
    QData/*32:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_ext;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_ext = 0;
    IData/*31:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc = 0;
    CData/*4:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration = 0;
    IData/*31:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret = 0;
    IData/*31:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth = 0;
    IData/*31:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle = 0;
    IData/*31:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh = 0;
    // Body
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration;
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state;
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus;
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U];
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U];
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh;
    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid;
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__halted) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc;
        } else if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect_target;
        } else if ((1U & (~ ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall) 
                             | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__md_hold))))) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                = (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                   + (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__instruction_bytes));
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter) {
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus 
                = (0x1800U | ((8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus)
                               ? 0x80U : 0U));
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtval 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcause 
                = (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take) 
                    << 0x1fU) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_cause));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mepc 
                = (0xfffffffeU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc);
        } else {
            if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__mret) {
                vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus 
                    = (0x1880U | ((0x80U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus)
                                   ? 8U : 0U));
            } else if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we) {
                if (((((((((0x300U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                 >> 4U))) 
                           | (0x304U == (0xfffU & (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                   >> 4U)))) 
                          | (0x305U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                  >> 4U)))) 
                         | (0x340U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                 >> 4U)))) 
                        | (0x341U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                >> 4U)))) 
                       | (0x342U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                               >> 4U)))) 
                      | (0x343U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                              >> 4U)))) 
                     | (0x800U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                             >> 4U))))) {
                    if ((0x300U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                              >> 4U)))) {
                        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus 
                            = (0x1800U | (0x88U & (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                   >> 4U)));
                    }
                }
            }
            if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__commit) {
                if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr) {
                    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid = 1U;
                } else if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc) {
                    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid = 0U;
                } else if (((((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                               >> 0x13U) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_write)) 
                             & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid)) 
                            & ((0x3fffffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                                << 0x1aU) 
                                               | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                                  >> 6U))) 
                               == (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr 
                                   >> 2U)))) {
                    vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid = 0U;
                }
            }
            if ((1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__mret)))) {
                if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we) {
                    if (((((((((0x300U == (0xfffU & 
                                           (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                            >> 4U))) 
                               | (0x304U == (0xfffU 
                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                >> 4U)))) 
                              | (0x305U == (0xfffU 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                               >> 4U)))) 
                             | (0x340U == (0xfffU & 
                                           (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                            >> 4U)))) 
                            | (0x341U == (0xfffU & 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                           >> 4U)))) 
                           | (0x342U == (0xfffU & (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                   >> 4U)))) 
                          | (0x343U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                  >> 4U)))) 
                         | (0x800U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                 >> 4U))))) {
                        if ((0x300U != (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                  >> 4U)))) {
                            if ((0x304U != (0xfffU 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                               >> 4U)))) {
                                if ((0x305U != (0xfffU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                   >> 4U)))) {
                                    if ((0x340U != 
                                         (0xfffU & 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                           >> 4U)))) {
                                        if ((0x341U 
                                             != (0xfffU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                    >> 4U)))) {
                                            if ((0x342U 
                                                 != 
                                                 (0xfffU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                     >> 4U)))) {
                                                if (
                                                    (0x343U 
                                                     == 
                                                     (0xfffU 
                                                      & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                         >> 4U)))) {
                                                    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtval 
                                                        = 
                                                        ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                          << 0x1cU) 
                                                         | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                            >> 4U));
                                                }
                                            }
                                            if ((0x342U 
                                                 == 
                                                 (0xfffU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                     >> 4U)))) {
                                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcause 
                                                    = 
                                                    ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                      << 0x1cU) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                        >> 4U));
                                            }
                                        }
                                        if ((0x341U 
                                             == (0xfffU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                    >> 4U)))) {
                                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mepc 
                                                = (0xfffffffeU 
                                                   & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                       << 0x1cU) 
                                                      | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                         >> 4U)));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__md_hold) 
              & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill))) 
             & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect)))) {
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U];
        } else if ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill) 
                     | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect)) 
                    | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall))) {
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[0U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[1U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[2U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[3U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[4U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[5U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[6U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[7U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[8U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[9U];
        } else {
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[0U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[2U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[3U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[4U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[5U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[6U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[7U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[8U];
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[9U];
        }
        if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
             & (0xb020U == (0xfff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U])))) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                 >> 4U));
        } else if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
                    & (0xb820U == (0xfff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U])))) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                 >> 4U));
        } else if ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                    >> 0x1fU)) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth 
                = (IData)(((1ULL + (((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth)) 
                                     << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret)))) 
                           >> 0x20U));
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret);
        }
        if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
             & (0xb000U == (0xfff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U])))) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                 >> 4U));
        } else if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we) 
                    & (0xb800U == (0xfff0U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U])))) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                 >> 4U));
        } else {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh 
                = (IData)(((1ULL + (((QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh)) 
                                     << 0x20U) | (QData)((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle)))) 
                           >> 0x20U));
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle);
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill) {
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state = 0U;
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divide_zero_q = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__signed_overflow_q = 0U;
        } else if ((0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state))) {
            if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT____Vcellinp__u_div__start) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q 
                    = (1U & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                >> 5U)));
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_quotient_q 
                    = (1U & ((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                 >> 4U)) & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                             ^ vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f) 
                                            >> 0x1fU)));
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_remainder_q 
                    = ((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                           >> 4U)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                      >> 0x1fU));
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divide_zero_q 
                    = (0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f);
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__signed_overflow_q 
                    = (((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                            >> 4U)) & (0x80000000U 
                                       == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f)) 
                       & (0xffffffffU == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f));
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__dividend_orig_q 
                    = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f;
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_abs_q 
                    = (((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                            >> 4U)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f 
                                       >> 0x1fU)) ? 
                       (- vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f)
                        : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f);
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q 
                    = (((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                            >> 4U)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f 
                                       >> 0x1fU)) ? 
                       (- vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f)
                        : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f);
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q = 0U;
                __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration = 0U;
                vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state = 1U;
            }
        } else if ((1U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_next;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q 
                = (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_next);
            if ((0x1fU == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration))) {
                vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state = 2U;
            } else {
                __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration)));
            }
        } else {
            vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state = 0U;
        }
        if ((1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter)))) {
            if ((1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__mret)))) {
                if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we) {
                    if (((((((((0x300U == (0xfffU & 
                                           (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                            >> 4U))) 
                               | (0x304U == (0xfffU 
                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                >> 4U)))) 
                              | (0x305U == (0xfffU 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                               >> 4U)))) 
                             | (0x340U == (0xfffU & 
                                           (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                            >> 4U)))) 
                            | (0x341U == (0xfffU & 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                           >> 4U)))) 
                           | (0x342U == (0xfffU & (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                   >> 4U)))) 
                          | (0x343U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                  >> 4U)))) 
                         | (0x800U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                 >> 4U))))) {
                        if ((0x300U != (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                  >> 4U)))) {
                            if ((0x304U != (0xfffU 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                               >> 4U)))) {
                                if ((0x305U != (0xfffU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                   >> 4U)))) {
                                    if ((0x340U == 
                                         (0xfffU & 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                           >> 4U)))) {
                                        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mscratch 
                                            = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                << 0x1cU) 
                                               | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                  >> 4U));
                                    }
                                    if ((0x340U != 
                                         (0xfffU & 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                           >> 4U)))) {
                                        if ((0x341U 
                                             != (0xfffU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                    >> 4U)))) {
                                            if ((0x342U 
                                                 != 
                                                 (0xfffU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                     >> 4U)))) {
                                                if (
                                                    (0x343U 
                                                     != 
                                                     (0xfffU 
                                                      & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                         >> 4U)))) {
                                                    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch0 
                                                        = 
                                                        ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                          << 0x1cU) 
                                                         | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                            >> 4U));
                                                }
                                            }
                                        }
                                    }
                                }
                                if ((0x305U == (0xfffU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                   >> 4U)))) {
                                    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtvec 
                                        = ((0xfffffffcU 
                                            & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                << 0x1cU) 
                                               | (0xffffffcU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                     >> 4U)))) 
                                           | ((1U >= 
                                               (3U 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                   >> 4U)))
                                               ? (3U 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                     >> 4U))
                                               : 0U));
                                }
                            }
                            if ((0x304U == (0xfffU 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                               >> 4U)))) {
                                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie 
                                    = (0x888U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                 >> 4U));
                            }
                        }
                    }
                    if ((1U & (~ ((((((((0x300U == 
                                         (0xfffU & 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                           >> 4U))) 
                                        | (0x304U == 
                                           (0xfffU 
                                            & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                               >> 4U)))) 
                                       | (0x305U == 
                                          (0xfffU & 
                                           (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                            >> 4U)))) 
                                      | (0x340U == 
                                         (0xfffU & 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                           >> 4U)))) 
                                     | (0x341U == (0xfffU 
                                                   & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                      >> 4U)))) 
                                    | (0x342U == (0xfffU 
                                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                     >> 4U)))) 
                                   | (0x343U == (0xfffU 
                                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                    >> 4U)))) 
                                  | (0x800U == (0xfffU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                   >> 4U))))))) {
                        if ((0x801U == (0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                                  >> 4U)))) {
                            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch1 
                                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                                 >> 4U));
                        }
                    }
                }
            }
        }
        if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_7) 
             & (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                  >> 8U) & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                             >> 0x14U) & ((0U != (0x1fU 
                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                      << 2U) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                                                        >> 0x1eU)))) 
                                          & (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                               >> 8U) 
                                              & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_2_2)) 
                                             | ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                                 >> 7U) 
                                                & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_2_3)))))) 
                | ((IData)(((0U == (0x7c000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U])) 
                            & (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a)))) 
                   | (IData)(((0U == (0x3e00U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U])) 
                              & (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b)))))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_assert_fail = 1U;
        }
    } else {
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc = 0U;
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus = 0x1800U;
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[0U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[1U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[2U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[3U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[4U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[5U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[6U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[7U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[8U];
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1e94c766_0[9U];
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret = 0U;
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth = 0U;
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle = 0U;
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh = 0U;
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid = 0U;
        vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state = 0U;
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_mode_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_quotient_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__negate_remainder_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divide_zero_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__signed_overflow_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__dividend_orig_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__divisor_abs_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__quotient_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__remainder_q = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mscratch = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch1 = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__scratch0 = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mie = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtval = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mtvec = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcause = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mepc = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_assert_fail = 0U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstret;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__minstreth;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycle;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mcycleh;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__iteration;
    if ((1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n)))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__halted = 0U;
    }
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
}

VL_INLINE_OPT void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__2(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__2\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_seen) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_msip = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_mtip = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_meip = 0U;
        } else if ((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_fired)) 
                     & VL_LTES_III(32, 0U, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc)) 
                    & (((((0U == ((0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div)
                                   ? 2U : 1U)) & ((
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                                    << 3U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                                      >> 0x1dU)) 
                                                  == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc)) 
                         | ((((((1U == ((0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div)
                                         ? 2U : 1U)) 
                                & (0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div)) 
                               & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                  >> 0x1dU)) & (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                                  << 3U) 
                                                 | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                                    >> 0x1dU)) 
                                                == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc)) 
                             & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_busy)) 
                            & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted)))) 
                        | (((((2U == ((0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div)
                                       ? 2U : 1U)) 
                              & (0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div)) 
                             & (~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus 
                                   >> 3U))) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                               >> 9U)) 
                           & (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                             >> 9U)) 
                              == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc))) 
                       | ((((2U == ((0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div)
                                     ? 2U : 1U)) & 
                            (0U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_wait_div)) 
                           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                              >> 0x1dU)) & (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                                              << 3U) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                                >> 0x1dU)) 
                                            == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_pc))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_msip 
                = (1U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_level_mask);
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_mtip 
                = (1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_level_mask 
                         >> 1U));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_meip 
                = (1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_level_mask 
                         >> 2U));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_fired = 1U;
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_msip = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_mtip = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_meip = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_fired = 0U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_levels 
        = (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_meip) 
            << 2U) | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_mtip) 
                       << 1U) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_msip)));
}

extern const VlWide<10>/*319:0*/ Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0;
extern const VlWide<10>/*319:0*/ Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0;

VL_INLINE_OPT void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__3(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__3\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11 = 0;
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
    CData/*0:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_misaligned = 0;
    CData/*0:0*/ __VdfgRegularize_hd87f99a1_2_6;
    __VdfgRegularize_hd87f99a1_2_6 = 0;
    // Body
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_machine__DOT__mstatus;
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[3U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[4U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U];
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
        = vlSelfRef.__Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U];
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if ((1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__trap_enter)))) {
            if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__commit) {
                if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr) {
                    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr 
                        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                            << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                         >> 4U));
                }
            }
        }
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[0U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[0U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[1U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[1U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[2U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[3U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[4U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[5U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[6U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[7U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[8U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb_next[9U];
        if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill) 
             | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] = 0U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] = 0U;
        } else if ((1U & (~ ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__stall) 
                             | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__md_hold))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[0U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[1U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[2U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[3U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id_next[4U];
        }
        if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__kill) 
             | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__md_hold))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[0U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[1U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[2U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[3U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[3U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[4U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[5U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[6U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[7U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[8U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[9U];
        } else {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[0U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[1U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[2U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[3U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[3U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[4U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[5U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[6U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[7U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[8U];
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem_next[9U];
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[0U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[0U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[1U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[1U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[2U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[3U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[4U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[5U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[6U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[7U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[8U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_hab76c978_0[9U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[0U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[1U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[2U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[3U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[3U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[4U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[5U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[6U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[7U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[8U];
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
            = Vtb_rv_pipe_stage8__ConstPool__CONST_h1861b142_0[9U];
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_1 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
            >> 0x1fU) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         >> 0x1dU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_0 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
            >> 0x11U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         >> 0x1dU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_1 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
            >> 0x10U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                         >> 0x1dU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_8 
        = (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
             << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                       >> 0x1dU)) + (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                              >> 0x18U)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_2 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_1) 
           & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
              >> 6U));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
            >> 0x12U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____Vcellinp__u_machine__csr_we 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
            >> 0x11U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU));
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__wb_rf_we 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
            >> 0x14U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU));
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__memwb_prod 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
            >> 0x1fU) & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                          >> 0x14U) & (0U != (0x1fU 
                                              & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                 >> 0x15U)))));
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
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ebreak = 0U;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__is_ecall = 0U;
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
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_dec__DOT____VdfgExtracted_h768e21e8__0 
        = ((2U == (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                         >> 0x15U))) | (3U == (7U & 
                                               (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                >> 0x15U))));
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_rd_we 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__wb_rf_we) 
           & (0U != (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                              >> 0x15U))));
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
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_11 
        = (IData)((((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                     >> 0x1dU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                                  >> 8U)) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                             >> 0x1fU)));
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
            >> 0x12U) & (0x18U == (0xf8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr 
        = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
            >> 0x12U) & (0x10U == (0xf8U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U])));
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__b_exmem_m 
        = ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__exmem_prod) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_2_3));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__a_exmem_m 
        = ((IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_fwd__DOT__exmem_prod) 
           & (IData)(vlSelfRef.__VdfgRegularize_hd87f99a1_2_2));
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
                                                goto __Vlabel5;
                                            } else {
                                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 8U;
                                                goto __Vlabel5;
                                            }
                                        } else if (
                                                   (1U 
                                                    & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout 
                                                = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__alt)
                                                    ? 7U
                                                    : 6U);
                                            goto __Vlabel5;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 5U;
                                            goto __Vlabel5;
                                        }
                                    } else if ((2U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                        if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 4U;
                                            goto __Vlabel5;
                                        } else {
                                            vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 3U;
                                            goto __Vlabel5;
                                        }
                                    } else if ((1U 
                                                & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__f3))) {
                                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout = 2U;
                                        goto __Vlabel5;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__Vfuncout 
                                            = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__25__alt)
                                                ? 1U
                                                : 0U);
                                        goto __Vlabel5;
                                    }
                                    __Vlabel5: ;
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
                                        goto __Vlabel6;
                                    } else {
                                        vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 8U;
                                        goto __Vlabel6;
                                    }
                                } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                        = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                            ? 7U : 6U);
                                    goto __Vlabel6;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 5U;
                                    goto __Vlabel6;
                                }
                            } else if ((2U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 4U;
                                    goto __Vlabel6;
                                } else {
                                    vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 3U;
                                    goto __Vlabel6;
                                }
                            } else if ((1U & (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__f3))) {
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout = 2U;
                                goto __Vlabel6;
                            } else {
                                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout 
                                    = ((IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_id__DOT__u_ctl__DOT__f3_to_alu__26__alt)
                                        ? 1U : 0U);
                                goto __Vlabel6;
                            }
                            __Vlabel6: ;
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
}

VL_INLINE_OPT void Vtb_rv_pipe_stage8___024root___nba_comb__TOP__0(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___nba_comb__TOP__0\n"); );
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
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__old_s = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_a__DOT__source_s = 0;
    IData/*31:0*/ tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted;
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__u_lsu__DOT__shifted = 0;
    // Body
    tb_rv_pipe_stage8__DOT__pipe__DOT__imem_rdata = 
        ((0U != (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                 >> 0x10U)) ? 0U : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
         [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_if__DOT__pc 
                      >> 2U))]);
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata 
        = ((0U != (0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                               << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                           >> 0x14U))))
            ? 0U : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
           [(0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                        >> 6U))]);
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_8 
        = (IData)(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                    >> 9U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex_next[1U] 
                              >> 0x1fU)));
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata 
        = ((0x40000U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U])
            ? ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                 >> 4U)) : tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_new_word)
            : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__lsu_wdata);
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
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_squash_fault 
        = ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
             & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_8)) 
            << 1U) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_10));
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
    tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause 
        = (0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[0U]);
    if ((((0U == (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause)) 
          & (IData)(tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__redirect_raw)) 
         & tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_redirect_target)) {
        tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__cause = 6U;
    }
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
                goto __Vlabel7;
            } else if ((0x304U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = (0x888U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value);
                goto __Vlabel7;
            } else if ((0x305U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = ((0xfffffffcU & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value) 
                       | ((1U >= (3U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value))
                           ? (3U & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value)
                           : 0U));
                goto __Vlabel7;
            } else if ((0x341U == (IData)(vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__address))) {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = (0xfffffffeU & vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value);
                goto __Vlabel7;
            } else {
                vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__Vfuncout 
                    = vlSelfRef.__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__csr_warl__27__value;
                goto __Vlabel7;
            }
            __Vlabel7: ;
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

void Vtb_rv_pipe_stage8___024root___timing_resume(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___timing_resume\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h776053f4__0.resume(
                                                   "@(posedge tb_rv_pipe_stage8.pipe.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VtrigSched_h776053b5__0.resume(
                                                   "@(negedge tb_rv_pipe_stage8.pipe.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered.word(0U))) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_rv_pipe_stage8___024root___timing_commit(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___timing_commit\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h776053f4__0.commit(
                                                   "@(posedge tb_rv_pipe_stage8.pipe.clk)");
    }
    if ((! (4ULL & vlSelfRef.__VactTriggered.word(0U)))) {
        vlSelfRef.__VtrigSched_h776053b5__0.commit(
                                                   "@(negedge tb_rv_pipe_stage8.pipe.clk)");
    }
}

void Vtb_rv_pipe_stage8___024root___eval_triggers__act(Vtb_rv_pipe_stage8___024root* vlSelf);

bool Vtb_rv_pipe_stage8___024root___eval_phase__act(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_phase__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<4> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_rv_pipe_stage8___024root___eval_triggers__act(vlSelf);
    Vtb_rv_pipe_stage8___024root___timing_commit(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vtb_rv_pipe_stage8___024root___timing_resume(vlSelf);
        Vtb_rv_pipe_stage8___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_rv_pipe_stage8___024root___eval_phase__nba(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_phase__nba\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vtb_rv_pipe_stage8___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___dump_triggers__nba(Vtb_rv_pipe_stage8___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___dump_triggers__act(Vtb_rv_pipe_stage8___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_rv_pipe_stage8___024root___eval(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval\n"); );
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
            Vtb_rv_pipe_stage8___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_stage8.sv", 8, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelfRef.__VactIterCount))) {
#ifdef VL_DEBUG
                Vtb_rv_pipe_stage8___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("/mnt/c/RISC-V-ML-Test-Selection/verification/environment/tb_rv_stage8.sv", 8, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vtb_rv_pipe_stage8___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vtb_rv_pipe_stage8___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vtb_rv_pipe_stage8___024root___eval_debug_assertions(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_debug_assertions\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
