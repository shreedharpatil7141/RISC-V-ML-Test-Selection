// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_pipe_stage8.h for the primary calling header

#include "Vtb_rv_pipe_stage8__pch.h"
#include "Vtb_rv_pipe_stage8__Syms.h"
#include "Vtb_rv_pipe_stage8___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_pipe_stage8___024root___dump_triggers__act(Vtb_rv_pipe_stage8___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_rv_pipe_stage8___024root___eval_triggers__act(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n__0)));
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__clk__0 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n__0 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_rv_pipe_stage8___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__1(Vtb_rv_pipe_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_pipe_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_pipe_stage8___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout;
    CData/*4:0*/ __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5;
    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5 = 0;
    IData/*31:0*/ __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout;
    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be;
    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be = 0;
    IData/*31:0*/ __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout;
    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__be;
    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__be = 0;
    IData/*31:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id = 0;
    CData/*0:0*/ __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0;
    __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0;
    __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1;
    __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1;
    __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2;
    __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2;
    __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3;
    __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3;
    __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3 = 0;
    IData/*31:0*/ __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0;
    __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0;
    __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0;
    std::string __Vtemp_28;
    std::string __Vtemp_29;
    std::string __Vtemp_30;
    // Body
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0U;
    __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id 
        = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0 = 0U;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1 = 0U;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2 = 0U;
    __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3 = 0U;
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_redirect) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__redirect_cnt 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__redirect_cnt);
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_done) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_dones 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_dones);
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_abort_raw) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_aborts_started 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_aborts_started);
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_busy) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__busy_cycles 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__busy_cycles);
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_stall) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__stall_cnt 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__stall_cnt);
        }
        if ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [0U]);
        }
        if ((2U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[1U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [1U]);
        }
        if ((4U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[2U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [2U]);
        }
        if ((8U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[3U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [3U]);
        }
        if ((0x10U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[4U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [4U]);
        }
        if ((0x20U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[5U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [5U]);
        }
        if ((0x40U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[6U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [6U]);
        }
        if ((0x80U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[7U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [7U]);
        }
        if ((0x100U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[8U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [8U]);
        }
        if ((0x200U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[9U] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [9U]);
        }
        if ((0x400U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xaU] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [0xaU]);
        }
        if ((0x800U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xbU] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [0xbU]);
        }
        if ((0x1000U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xcU] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [0xcU]);
        }
        if ((0x2000U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xdU] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [0xdU]);
        }
        if ((0x4000U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xeU] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [0xeU]);
        }
        if ((0x8000U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_events))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt[0xfU] 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ev_cnt
                   [0xfU]);
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_starts 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__md_starts);
        }
        if ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_re) 
              | (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) 
             & (0U != (0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                   << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                               >> 0x14U)))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors);
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_atomic_commit) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_commits 
                = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_commits);
            if ((0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_writes 
                    = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__atomic_writes);
            }
            if ((1U & (((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_re)) 
                        | (0U != (0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                              << 0xcU) 
                                             | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                                >> 0x14U))))) 
                       | ((0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we)) 
                          & (0xfU != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we)))))) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors 
                    = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors);
            }
        }
        if ((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_re) 
              & (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) 
             & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_atomic_commit)))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__oob_errors);
        }
    }
    if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) 
         & (0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd))) {
        if (VL_UNLIKELY((0x200U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U]))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C ATTEMPT %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 4U)));
        }
        if (VL_UNLIKELY((IData)(((0x5e00U == (0xfe00U 
                                              & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U])) 
                                 & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                    >> 9U))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"A ATTEMPT %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)));
        }
        if (VL_UNLIKELY(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                          >> 9U) & ((0x73U == (0x7fU 
                                               & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                  >> 9U))) 
                                    | (0x100fU == (
                                                   (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                    << 0x17U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                                      >> 9U))))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z ATTEMPT %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 4U)));
        }
        if (VL_UNLIKELY((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                         >> 0x1fU))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C RETIRE %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                      >> 0x1aU)));
        }
        if (VL_UNLIKELY(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                          >> 0x1fU) & (0x2fU == (0x7fU 
                                                 & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                                     << 1U) 
                                                    | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                       >> 0x1fU))))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"A RETIRE %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)));
        }
        if (VL_UNLIKELY(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                          >> 0x1fU) & ((0x73U == (0x7fU 
                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                                      << 1U) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                        >> 0x1fU)))) 
                                       | (0x100fU == 
                                          ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                            << 1U) 
                                           | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                              >> 0x1fU))))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z RETIRE %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                      >> 0x1aU)));
        }
        if (VL_UNLIKELY(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                          >> 0x11U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                       >> 0x1fU)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z CSR_WRITE %08x %08x %03x %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)),
                          12,(0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                        >> 4U)),32,
                          ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                            << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                        >> 0x14U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                               << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                            >> 4U)));
        }
        if (VL_UNLIKELY((((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                           >> 0x1fU) & (0x73U == (0x7fU 
                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                      << 1U) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                        >> 0x1fU))))) 
                         & (0U != (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0xbU)))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z CSR_ACCESS %08x %08x %03x %08x %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)),
                          12,(0xfffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                        >> 4U)),32,
                          ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                            << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
                                         >> 4U)),32,
                          ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                            << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                        >> 0x14U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                               << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[4U] 
                                            >> 4U)),
                          1,(1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                   >> 0x11U)));
        }
        if (VL_UNLIKELY(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                          >> 0x10U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                       >> 0x1fU)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"M MRET %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)));
        }
        if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault)) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"M TRAP %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                            >> 8U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                            >> 8U)),
                          5,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_cause));
        }
        if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take)) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"M IRQ %08x %0#\n",0,
                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc,
                          5,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_cause));
        }
        if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_abort_raw)) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"M DIV_ABORT %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                         >> 0x1dU)));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
                         & (0x7300U == (0x7f00U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U]))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z CSR_FAULT %08x %08x %0d\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                            >> 8U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                            >> 8U)),
                          32,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                            >> 0x12U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z FENCEI %08x %08x %0# %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                                         >> 0x1dU)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                      >> 0x18U)),32,
                          vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect_target);
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect) 
                          & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                             >> 0x12U)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                           >> 9U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z SQUASH_REDIRECT %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 4U)));
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect) 
                          & (0xe600U == (0xfe00U & 
                                         vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U]))) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                            >> 9U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"Z SQUASH_REDIRECT %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 4U)));
        }
        if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault)) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C FAULT %08x %08x %0# %0d\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                            >> 8U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                            >> 8U)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                      >> 3U)),32,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[4U] 
                            >> 0x12U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"A FAULT %08x %08x %0d\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                            >> 8U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                            >> 8U)),
                          32,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__cause));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                            >> 9U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C SQUASH_REDIRECT %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 4U)));
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__redirect) 
                          & (0x5e00U == (0xfe00U & 
                                         vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U]))) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                            >> 9U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"A SQUASH_REDIRECT %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                            >> 0x1dU)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C SQUASH_FAULT %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                                         >> 0x1dU)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                      >> 0x18U)));
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
                          & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                             >> 0x1dU)) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[1U] 
                                           >> 0x1eU)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"A SQUASH_FAULT %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                                         >> 0x1dU)));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                            >> 9U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C SQUASH_FAULT %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                      >> 4U)));
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
                          & (0x5e00U == (0xfe00U & 
                                         vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U]))) 
                         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                            >> 9U)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"A SQUASH_FAULT_IFID %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                            >> 9U)));
        }
        if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_busy)) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C DIV_HOLD %08x %08x %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                                         >> 0x1dU)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                      >> 0x18U)));
        }
        if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_issue)) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"M %08x %08x %08x %08x %0# %0#\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                         >> 0x1dU)),
                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs1_f,
                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__rs2_f,
                          2,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_a),
                          2,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fwd_b);
        }
        if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_issue)) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV ISSUE %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                         >> 0x1dU)));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT____VdfgRegularize_h99344964_0_9) 
                         & ((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                                >> 6U)) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_done_raw))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV COMPLETE %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                         >> 0x1dU)));
        }
        if (VL_UNLIKELY((IData)((((0x1000000U == (0x7f000000U 
                                                  & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U])) 
                                  & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                     >> 0x1fU)) & (0x33U 
                                                   == 
                                                   (0x7fU 
                                                    & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                                        << 1U) 
                                                       | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                          >> 0x1fU)))))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV RETIRE %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_redirect) 
                         & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_8)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV SQUASH_REDIRECT %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                            >> 9U)));
        }
        if (VL_UNLIKELY((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_squash_fault)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV SQUASH_FAULT_IDEX %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                         >> 0x1dU)));
        }
        if (VL_UNLIKELY((2U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_squash_fault)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV SQUASH_FAULT_IFID %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                            >> 9U)));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT____VdfgRegularize_h831d9ab3_1_10) 
                         & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[2U] 
                             >> 6U) & (0U == (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__u_md_exec__DOT__u_div__DOT__state)))))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV FAULT_DIV_SUPPRESS %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                         >> 0x1dU)));
        }
        if (VL_UNLIKELY((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_loaduse)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV LOAD_USE_RS1 %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                            >> 9U)));
        }
        if (VL_UNLIKELY((2U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_m_loaduse)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV LOAD_USE_RS2 %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                            >> 9U)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                               << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                            >> 9U)));
        }
        if (VL_UNLIKELY(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted) 
                         & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__previous_md_done)))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"EV DIV_CONSECUTIVE %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[5U] 
                                         >> 0x1dU)));
        }
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) 
                      & (0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd)) 
                     & ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
                        | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take))))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk6__DOT__event_raw 
            = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault)
                ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                    << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                 >> 8U)) : ((0x20000000U 
                                             & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U])
                                             ? ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[7U] 
                                                 << 3U) 
                                                | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[6U] 
                                                   >> 0x1dU))
                                             : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                                                 << 0x17U) 
                                                | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                   >> 9U))));
        VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trap_fd,"%08x\t%08x\t%08x\t%08x\t%08x\n",0,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk6__DOT__event_raw,
                      32,(((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take) 
                           << 0x1fU) | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_cause)),
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_value,
                      32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__trap_target);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) 
                      & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_atomic_commit)) 
                     & (0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd)))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__before_addr 
            = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid)
                ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr
                : 0xffffffffU);
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__after_addr 
            = vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__before_addr;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__writes 
            = (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__sc_status 
            = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc)
                ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_wb
                : 0xffffffffU);
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_lr) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__after_addr 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                 >> 4U));
        } else if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__atomic_sc) 
                    | (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__writes) 
                        & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid)) 
                       & ((0x3fffffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                           << 0x1aU) 
                                          | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                             >> 6U))) 
                          == (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr 
                              >> 2U))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__after_addr = 0xffffffffU;
        }
        __Vtemp_28 = ([&]() {
                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5 
                    = (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                >> 3U));
                {
                    if ((0x10U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                        if ((8U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            if ((4U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                        std::string{"reserved"};
                                    goto __Vlabel1;
                                } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                        std::string{"reserved"};
                                    goto __Vlabel1;
                                } else {
                                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                        std::string{"amomaxu.w"};
                                    goto __Vlabel1;
                                }
                            } else if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"amominu.w"};
                                goto __Vlabel1;
                            }
                        } else if ((4U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"amomax.w"};
                                goto __Vlabel1;
                            }
                        } else if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"amomin.w"};
                            goto __Vlabel1;
                        }
                    } else if ((8U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                        if ((4U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                    std::string{"amoand.w"};
                                goto __Vlabel1;
                            }
                        } else if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"amoor.w"};
                            goto __Vlabel1;
                        }
                    } else if ((4U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                        if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"amoxor.w"};
                            goto __Vlabel1;
                        }
                    } else if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                        if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"sc.w"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                                std::string{"lr.w"};
                            goto __Vlabel1;
                        }
                    } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__f5))) {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                            std::string{"amoswap.w"};
                        goto __Vlabel1;
                    } else {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout = 
                            std::string{"amoadd.w"};
                        goto __Vlabel1;
                    }
                    __Vlabel1: ;
                }
            }(), __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__a_name__0__Vfuncout);
        __Vtemp_29 = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_re)
                       ? VL_SFORMATF_N_NX("%08x",0,
                                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_rdata) 
                       : std::string{"-"});
        __Vtemp_30 = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__writes)
                       ? VL_SFORMATF_N_NX("%08x",0,
                                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata) 
                       : std::string{"-"});
        VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__acov_fd,"%08x\t%08x\t%@\t%0#\t%0#\t%0#\t%0#\t%0#\t%08x\t%@\t%08x\t%@\t%0d\t%0d\t%0d\n",0,
                      32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                           << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                        >> 8U)),32,
                      ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                        << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                     >> 8U)),-1,&(__Vtemp_28),
                      1,(1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                               >> 2U)),1,(1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                                >> 1U)),
                      5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                  >> 0xfU)),5,(0x1fU 
                                               & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                                  >> 0x17U)),
                      5,(0x1fU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                   << 4U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[5U] 
                                             >> 0x1cU))),
                      32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                           << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                        >> 4U)),-1,
                      &(__Vtemp_29),32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                         << 0x1cU) 
                                        | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[0U] 
                                           >> 4U)),
                      -1,&(__Vtemp_30),32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__sc_status,
                      32,((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_valid)
                           ? vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_mem__DOT__reservation_addr
                           : 0xffffffffU),32,((0xffffffffU 
                                               == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__after_addr)
                                               ? 0xffffffffU
                                               : vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk1__DOT__after_addr));
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_accepted) {
            if (VL_UNLIKELY(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active)) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:200: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.divider_mon: STAGE8_DIV overlapping start pc=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 200, "", false);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_starts 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_starts);
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active = 1U;
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_ex__DOT__md_abort_raw) {
            if (VL_UNLIKELY((1U & ((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active)) 
                                   | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_done))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:204: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.divider_mon: STAGE8_DIV invalid abort pc=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 204, "", false);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_aborts 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_aborts);
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active = 0U;
        } else if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_done) {
            if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:207: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.divider_mon: STAGE8_DIV completion without active operation pc=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[9U] 
                               << 3U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__id_ex[8U] 
                                         >> 0x1dU)));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 207, "", false);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_dones 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_dones);
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active = 0U;
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_starts = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_dones = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_md_aborts = 0U;
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active = 0U;
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
             >> 0x1fU)) {
            if (VL_UNLIKELY((1U & (~ ((2U == (0x1fU 
                                              & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                 >> 0x1aU))) 
                                      | (4U == (0x1fU 
                                                & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                   >> 0x1aU)))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:137: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.retire_mon: STAGE8_RETIRE invalid length pc=%08x len_bytes=%0# len_bits=%0d length_port_bits=5 raw_bits=32 canonical_bits=32 raw=%08x canonical=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                             5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                         >> 0x1aU)),
                             32,VL_MULS_III(32, (IData)(8U), 
                                            (0x1fU 
                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                >> 0x1aU))),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                  << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                            >> 0x1fU)),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                  << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                            >> 0x1fU)));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 137, "", false);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_retire_events 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_retire_events);
            if (VL_UNLIKELY((IData)(((0x8000000U == 
                                      (0x7c000000U 
                                       & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U])) 
                                     & ((IData)(((0U 
                                                  != 
                                                  (0x7fff8000U 
                                                   & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U])) 
                                                 | (3U 
                                                    == 
                                                    (3U 
                                                     & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                                         << 1U) 
                                                        | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                           >> 0x1fU)))))) 
                                        | (3U != (3U 
                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                      << 1U) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                        >> 0x1fU))))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:142: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.retire_mon: STAGE8_RETIRE malformed 16-bit record pc=%08x len_bytes=%0# len_bits=%0d length_port_bits=5 raw_bits=32 canonical_bits=32 raw=%08x raw_low16=%04x raw_high16=%04x canonical=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                             5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                         >> 0x1aU)),
                             32,VL_MULS_III(32, (IData)(8U), 
                                            (0x1fU 
                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                >> 0x1aU))),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                  << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                            >> 0x1fU)),
                             16,(0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                             << 1U) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                               >> 0x1fU))),
                             16,(0xffffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                            >> 0xfU)),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                  << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                            >> 0x1fU)));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 142, "", false);
            }
            if (VL_UNLIKELY((IData)(((0x10000000U == 
                                      (0x7c000000U 
                                       & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U])) 
                                     & ((3U != (3U 
                                                & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                                    << 1U) 
                                                   | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                      >> 0x1fU)))) 
                                        | (3U != (3U 
                                                  & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                      << 1U) 
                                                     | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                        >> 0x1fU))))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:147: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.retire_mon: STAGE8_RETIRE malformed 32-bit record pc=%08x len_bytes=%0# len_bits=%0d length_port_bits=5 raw_bits=32 canonical_bits=32 raw=%08x raw_low16=%04x raw_high16=%04x canonical=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                             5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                         >> 0x1aU)),
                             32,VL_MULS_III(32, (IData)(8U), 
                                            (0x1fU 
                                             & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                >> 0x1aU))),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                  << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                            >> 0x1fU)),
                             16,(0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                             << 1U) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                               >> 0x1fU))),
                             16,(0xffffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                            >> 0xfU)),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                  << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                            >> 0x1fU)));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 147, "", false);
            }
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_retire_events = 0U;
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if ((((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
               >> 0x1fU) & (0x73U == (0x7fU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                << 1U) 
                                               | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                                  >> 0x1fU))))) 
             & (0U != (7U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                             >> 0xbU))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_accesses 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_accesses);
        }
        if (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
              >> 0x11U) & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                           >> 0x1fU))) {
            if (VL_UNLIKELY((1U & (((~ (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                        >> 0x1fU)) 
                                    | (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                         << 1U) | (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                                   >> 0x1fU)) 
                                       != ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                            << 1U) 
                                           | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                              >> 0x1fU)))) 
                                   | (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                        << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                                  >> 0x1fU)) 
                                      != ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                           << 1U) | 
                                          (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                           >> 0x1fU))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:173: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.csr_mon: STAGE8_CSR unauthorized/misaligned commit pc=%08x raw=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                  << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                            >> 0x1fU)));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 173, "", false);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_commits 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_commits);
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_accesses = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_csr_commits = 0U;
    }
    if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__wb_rf_we) 
         & (0U != (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                            >> 0x15U))))) {
        __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0 
            = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                            >> 0x14U));
        __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0 
            = (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                        >> 0x15U));
        __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0 = 1U;
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if ((IData)(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                      >> 9U) & ((((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_valid)) 
                                  | (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                       << 0x17U) | 
                                      (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                       >> 9U)) != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_pc)) 
                                 | (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                                      << 0x17U) | (
                                                   vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                   >> 9U)) 
                                    != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_raw)) 
                                | ((0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                             >> 4U)) 
                                   != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_ilen))))) {
            __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id);
            if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd))) {
                VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_fd,"C ENTER %0d %08x %08x %0#\n",0,
                              32,((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id),
                              32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                                   << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                                                >> 9U)),
                              32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                                   << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                                                >> 9U)),
                              5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                                          >> 4U)));
            }
        }
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_valid 
            = (1U & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                     >> 9U));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_pc 
            = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[4U] 
                << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[3U] 
                             >> 9U));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_raw 
            = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[2U] 
                << 0x17U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[1U] 
                             >> 9U));
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_ilen 
            = (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__if_id[0U] 
                        >> 4U));
    } else {
        __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_valid = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_pc = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_raw = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_prev_ifid_ilen = 0U;
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_atomic_commit) {
            if (VL_UNLIKELY((1U & (((~ (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_re)) 
                                    | ((0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we)) 
                                       & (0xfU != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we)))) 
                                   | ((~ (IData)((0U 
                                                  != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we)))) 
                                      & (0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:186: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.atomic_mon: STAGE8_ATOMIC malformed effect pc=%08x raw=%08x be=%x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[9U] 
                               << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[8U] 
                                            >> 8U)),
                             32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                                  << 0x18U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                               >> 8U)),
                             4,(IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 186, "", false);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_commits 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_commits);
            if ((0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_writes 
                    = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_writes);
            }
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_commits = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_atomic_writes = 0U;
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__fault) 
             | (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take))) {
            if (VL_UNLIKELY(((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                              >> 0x1fU) & (((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                                             << 1U) 
                                            | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                               >> 0x1fU)) 
                                           == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc)))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:160: Assertion failed in %Ntb_rv_pipe_stage8.pipe.g_stage8_monitors.trap_mon: STAGE8_TRAP fault retired pc=%08x raw=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__entry_pc,
                             32,((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take)
                                  ? 0U : ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[7U] 
                                           << 0x18U) 
                                          | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[6U] 
                                             >> 8U))));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 160, "", false);
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_trap_events 
                = ((IData)(1U) + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_trap_events);
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__s8_trap_events = 0U;
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (((0U != (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we)) 
             & (0U == (0xffffU & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[2U] 
                                   << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                               >> 0x14U)))))) {
            if ((1U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) {
                __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0 
                    = (0xffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata);
                __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0 
                    = (0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                  >> 6U));
                __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0 = 1U;
            }
            if ((2U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) {
                __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1 
                    = (0xffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata 
                                >> 8U));
                __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1 
                    = (0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                  >> 6U));
                __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1 = 1U;
            }
            if ((4U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) {
                __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2 
                    = (0xffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata 
                                >> 0x10U));
                __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2 
                    = (0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                  >> 6U));
                __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2 = 1U;
            }
            if ((8U & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_we))) {
                __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3 
                    = (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dmem_wdata 
                       >> 0x18U);
                __VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3 
                    = (0x3fffU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__ex_mem[1U] 
                                  >> 6U));
                __VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3 = 1U;
            }
        }
    }
    if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) 
         & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
            >> 0x1fU))) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_n = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_a = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdv = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdn = 0U;
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__instret 
            = (1ULL + vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__instret);
        if (((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we) 
             & ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                 >> 0x1fU) & ((0xfffcU == ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
                                            << 0x1cU) 
                                           | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U] 
                                              >> 4U))) 
                              & (0x53544737U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[1U]))))) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done = 1U;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_pc 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                    << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                              >> 0x1fU));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_raw 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                    << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                              >> 0x1fU));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__test_done_ilen 
                = (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                            >> 0x1aU));
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_mem_we) {
            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be 
                = (0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U]);
            {
                if ((8U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                    if ((4U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                        if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                            if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 4U;
                                goto __Vlabel2;
                            } else {
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0U;
                                goto __Vlabel2;
                            }
                        } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0U;
                            goto __Vlabel2;
                        } else {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 2U;
                            goto __Vlabel2;
                        }
                    } else if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                } else if ((4U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                    if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                } else if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                    if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 2U;
                        goto __Vlabel2;
                    } else {
                        __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                } else if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__be))) {
                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 1U;
                    goto __Vlabel2;
                } else {
                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout = 0U;
                    goto __Vlabel2;
                }
                __Vlabel2: ;
            }
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_n 
                = __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_size__1__Vfuncout;
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_a 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[3U] 
                    << 0x1cU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U] 
                                 >> 4U));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[1U], 
                                VL_MULS_III(32, (IData)(8U), 
                                            ([&]() {
                            __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__be 
                                = (0xfU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[2U]);
                            {
                                if ((1U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout = 0U;
                                    goto __Vlabel3;
                                }
                                if ((2U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout = 1U;
                                    goto __Vlabel3;
                                }
                                if ((4U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout = 2U;
                                    goto __Vlabel3;
                                }
                                if ((8U & (IData)(__Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout = 3U;
                                    goto __Vlabel3;
                                }
                                __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout = 0U;
                                __Vlabel3: ;
                            }
                        }(), __Vfunc_tb_rv_pipe_stage8__DOT__pipe__DOT__be_lane__2__Vfuncout)));
            if ((1U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_n)) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d 
                    = (0xffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d);
            } else if ((2U == vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_n)) {
                vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d 
                    = (0xffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d);
            }
        }
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__ret_rd_we) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdn 
                = (0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                            >> 0x15U));
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdv 
                = ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                    << 0xcU) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[5U] 
                                >> 0x14U));
        }
        if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__trace_fd,"I %08x %08x %02# %08x %02d %08x %0d %08x %08x\n",0,
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[9U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                                         >> 0x1fU)),
                          32,((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[8U] 
                               << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                                         >> 0x1fU)),
                          5,(0x1fU & (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                      >> 0x1aU)),32,
                          ((vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[7U] 
                            << 1U) | (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__mem_wb[6U] 
                                      >> 0x1fU)),32,
                          vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdn,
                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__rdv,
                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_n,
                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_a,
                          32,vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__unnamedblk3__DOT__st_d);
        }
    }
    if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) {
        if (vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__irq_take) {
            vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_seen = 1U;
        }
    } else {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__irq_seen = 0U;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__g_stage8_monitors__DOT__divider_mon__DOT__active;
    if (__VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs[__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0] 
            = __VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__dut__DOT__u_rf__DOT__regs__v0;
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id 
        = __Vdly__tb_rv_pipe_stage8__DOT__pipe__DOT__mcov_dyn_id;
    if (__VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem[__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0] 
            = ((0xffffff00U & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                [__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0]) 
               | (IData)(__VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v0));
    }
    if (__VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem[__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1] 
            = ((0xffff00ffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                [__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1]) 
               | ((IData)(__VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v1) 
                  << 8U));
    }
    if (__VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem[__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2] 
            = ((0xff00ffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                [__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2]) 
               | ((IData)(__VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v2) 
                  << 0x10U));
    }
    if (__VdlySet__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3) {
        vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem[__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3] 
            = ((0xffffffU & vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__mem
                [__VdlyDim0__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3]) 
               | ((IData)(__VdlyVal__tb_rv_pipe_stage8__DOT__pipe__DOT__mem__v3) 
                  << 0x18U));
    }
    vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__previous_md_done 
        = ((IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__rst_n) 
           & (IData)(vlSelfRef.tb_rv_pipe_stage8__DOT__pipe__DOT__dbg_md_done));
}
