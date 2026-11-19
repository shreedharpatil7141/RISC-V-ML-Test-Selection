// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_rv_core_stage8.h for the primary calling header

#include "Vtb_rv_core_stage8__pch.h"
#include "Vtb_rv_core_stage8__Syms.h"
#include "Vtb_rv_core_stage8___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_rv_core_stage8___024root___dump_triggers__act(Vtb_rv_core_stage8___024root* vlSelf);
#endif  // VL_DEBUG

void Vtb_rv_core_stage8___024root___eval_triggers__act(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___eval_triggers__act\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.set(0U, ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__clk) 
                                       & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__clk__0))));
    vlSelfRef.__VactTriggered.set(1U, ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__rst_n__0)));
    vlSelfRef.__VactTriggered.set(2U, ((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__clk)) 
                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__clk__0)));
    vlSelfRef.__VactTriggered.set(3U, vlSelfRef.__VdlySched.awaitingCurrentTime());
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__clk__0 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__rst_n__0 
        = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_rv_core_stage8___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vtb_rv_core_stage8___024root___nba_sequent__TOP__1(Vtb_rv_core_stage8___024root* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vtb_rv_core_stage8__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_rv_core_stage8___024root___nba_sequent__TOP__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    std::string __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout;
    CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5;
    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5 = 0;
    IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout;
    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be;
    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be = 0;
    IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout;
    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout = 0;
    CData/*3:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__be;
    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__be = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v0;
    __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v0 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v0;
    __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v0;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v1;
    __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v1 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v1;
    __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v1 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v1;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v2;
    __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v2 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v2;
    __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v2 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v2;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v3;
    __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v3 = 0;
    SData/*13:0*/ __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v3;
    __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v3 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v3;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v3 = 0;
    IData/*31:0*/ __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0;
    __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0;
    CData/*4:0*/ __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0;
    __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0;
    CData/*0:0*/ __VdlySet__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0;
    std::string __Vtemp_6;
    std::string __Vtemp_7;
    std::string __Vtemp_8;
    // Body
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0 = 0U;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v0 = 0U;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v1 = 0U;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v2 = 0U;
    __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v3 = 0U;
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if ((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_re) 
              | (0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) 
             & (0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                       >> 0x10U)))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors);
        }
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_atomic_commit) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_commits 
                = (1ULL + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_commits);
            if ((0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_writes 
                    = (1ULL + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__atomic_writes);
            }
            if ((1U & (((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_re)) 
                        | (0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                                  >> 0x10U))) | ((0U 
                                                  != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we)) 
                                                 & (0xfU 
                                                    != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we)))))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors 
                    = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors);
            }
        }
        if ((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_re) 
              & (0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) 
             & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_atomic_commit)))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__oob_errors);
        }
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) 
                      & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_atomic_commit)) 
                     & (0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd)))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__before_addr 
            = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid)
                ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr
                : 0xffffffffU);
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__after_addr 
            = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__before_addr;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__writes 
            = (0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we));
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__sc_status 
            = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc)
                ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_wb
                : 0xffffffffU);
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__after_addr 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr;
        } else if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc) 
                    | (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__writes) 
                        & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid)) 
                       & ((vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                           >> 2U) == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr 
                                      >> 2U))))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__after_addr = 0xffffffffU;
        }
        __Vtemp_6 = ([&]() {
                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5 
                    = (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                       >> 0x1bU);
                {
                    if ((0x10U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                        if ((8U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            if ((4U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                        std::string{"reserved"};
                                    goto __Vlabel1;
                                } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                        std::string{"reserved"};
                                    goto __Vlabel1;
                                } else {
                                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                        std::string{"amomaxu.w"};
                                    goto __Vlabel1;
                                }
                            } else if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"amominu.w"};
                                goto __Vlabel1;
                            }
                        } else if ((4U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"amomax.w"};
                                goto __Vlabel1;
                            }
                        } else if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"amomin.w"};
                            goto __Vlabel1;
                        }
                    } else if ((8U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                        if ((4U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"reserved"};
                                goto __Vlabel1;
                            } else {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                    std::string{"amoand.w"};
                                goto __Vlabel1;
                            }
                        } else if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"amoor.w"};
                            goto __Vlabel1;
                        }
                    } else if ((4U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                        if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"reserved"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"amoxor.w"};
                            goto __Vlabel1;
                        }
                    } else if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                        if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"sc.w"};
                            goto __Vlabel1;
                        } else {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                                std::string{"lr.w"};
                            goto __Vlabel1;
                        }
                    } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__f5))) {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                            std::string{"amoswap.w"};
                        goto __Vlabel1;
                    } else {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout = 
                            std::string{"amoadd.w"};
                        goto __Vlabel1;
                    }
                    __Vlabel1: ;
                }
            }(), __Vfunc_tb_rv_core_stage8__DOT__core__DOT__a_name__0__Vfuncout);
        __Vtemp_7 = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_re)
                      ? VL_SFORMATF_N_NX("%08x",0,32,
                                         vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_rdata) 
                      : std::string{"-"});
        __Vtemp_8 = ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__writes)
                      ? VL_SFORMATF_N_NX("%08x",0,32,
                                         vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata) 
                      : std::string{"-"});
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__acov_fd,"%08x\t%08x\t%@\t%0#\t%0#\t%0#\t%0#\t%0#\t%08x\t%@\t%08x\t%@\t%0d\t%0d\t%0d\n",0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                      -1,&(__Vtemp_6),1,(1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                                               >> 0x1aU)),
                      1,(1U & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                               >> 0x19U)),5,(0x1fU 
                                             & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                >> 7U)),
                      5,(0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                  >> 0xfU)),5,(0x1fU 
                                               & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                                                  >> 0x14U)),
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr,
                      -1,&(__Vtemp_7),32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data,
                      -1,&(__Vtemp_8),32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__sc_status,
                      32,((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid)
                           ? vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr
                           : 0xffffffffU),32,((0xffffffffU 
                                               == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__after_addr)
                                               ? 0xffffffffU
                                               : vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__after_addr));
    }
    if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_rd_we) 
         & (0U != (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                            >> 7U))))) {
        __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0 
            = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_data;
        __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0 
            = (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                        >> 7U));
        __VdlySet__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0 = 1U;
    }
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_atomic_commit) {
            if (VL_UNLIKELY((1U & (((~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_re)) 
                                    | ((0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we)) 
                                       & (0xfU != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we)))) 
                                   | ((~ (IData)((0U 
                                                  != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we)))) 
                                      & (0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:186: Assertion failed in %Ntb_rv_core_stage8.core.g_stage8_monitors.atomic_mon: STAGE8_ATOMIC malformed effect pc=%08x raw=%08x be=%x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                             32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                             4,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we));
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 186, "", false);
            }
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_commits 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_commits);
            if ((0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_writes 
                    = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_writes);
            }
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_commits = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_writes = 0U;
    }
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
             & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_accesses 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_accesses);
        }
        if ((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
              & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst)) 
             & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write))) {
            if (VL_UNLIKELY((1U & (~ (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:173: Assertion failed in %Ntb_rv_core_stage8.core.g_stage8_monitors.csr_mon: STAGE8_CSR unauthorized/misaligned commit pc=%08x raw=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                             32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn);
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 173, "", false);
            }
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_commits 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_commits);
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_accesses = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_csr_commits = 0U;
    }
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter) 
             | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take))) {
            if (VL_UNLIKELY(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid)) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:160: Assertion failed in %Ntb_rv_core_stage8.core.g_stage8_monitors.trap_mon: STAGE8_TRAP fault retired pc=%08x raw=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                             32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn);
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 160, "", false);
            }
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_trap_events 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_trap_events);
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_trap_events = 0U;
    }
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) {
            if (VL_UNLIKELY((1U & (~ ((2U == (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes)) 
                                      | (4U == (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes))))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:137: Assertion failed in %Ntb_rv_core_stage8.core.g_stage8_monitors.retire_mon: STAGE8_RETIRE invalid length pc=%08x len_bytes=%0# len_bits=%0d length_port_bits=5 raw_bits=32 canonical_bits=32 raw=%08x canonical=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                             5,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes),
                             32,VL_MULS_III(32, (IData)(8U), (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes)),
                             32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                             32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn);
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 137, "", false);
            }
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_retire_events 
                = ((IData)(1U) + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_retire_events);
            if (VL_UNLIKELY(((2U == (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes)) 
                             & (((3U == (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn)) 
                                 | (0U != (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                                           >> 0x10U))) 
                                | (3U != (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:142: Assertion failed in %Ntb_rv_core_stage8.core.g_stage8_monitors.retire_mon: STAGE8_RETIRE malformed 16-bit record pc=%08x len_bytes=%0# len_bits=%0d length_port_bits=5 raw_bits=32 canonical_bits=32 raw=%08x raw_low16=%04x raw_high16=%04x canonical=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                             5,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes),
                             32,VL_MULS_III(32, (IData)(8U), (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes)),
                             32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                             16,(0xffffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn),
                             16,(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                                 >> 0x10U),32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn);
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 142, "", false);
            }
            if (VL_UNLIKELY(((4U == (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes)) 
                             & ((3U != (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn)) 
                                | (3U != (3U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn)))))) {
                VL_WRITEF_NX("[%0t] %%Fatal: rv_stage8_components.sv:147: Assertion failed in %Ntb_rv_core_stage8.core.g_stage8_monitors.retire_mon: STAGE8_RETIRE malformed 32-bit record pc=%08x len_bytes=%0# len_bits=%0d length_port_bits=5 raw_bits=32 canonical_bits=32 raw=%08x raw_low16=%04x raw_high16=%04x canonical=%08x\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),32,
                             vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                             5,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes),
                             32,VL_MULS_III(32, (IData)(8U), (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes)),
                             32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                             16,(0xffffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn),
                             16,(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn 
                                 >> 0x10U),32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn);
                VL_STOP_MT("verification/stage8/rv_stage8_components.sv", 147, "", false);
            }
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__s8_retire_events = 0U;
    }
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (((0U != (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we)) 
             & (0U == (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                       >> 0x10U)))) {
            if ((1U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) {
                __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v0 
                    = (0xffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata);
                __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v0 
                    = (0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                                  >> 2U));
                __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v0 = 1U;
            }
            if ((2U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) {
                __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v1 
                    = (0xffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata 
                                >> 8U));
                __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v1 
                    = (0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                                  >> 2U));
                __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v1 = 1U;
            }
            if ((4U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) {
                __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v2 
                    = (0xffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata 
                                >> 0x10U));
                __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v2 
                    = (0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                                  >> 2U));
                __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v2 = 1U;
            }
            if ((8U & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_we))) {
                __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v3 
                    = (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata 
                       >> 0x18U);
                __VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v3 
                    = (0x3fffU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr 
                                  >> 2U));
                __VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v3 = 1U;
            }
        }
    }
    if (VL_UNLIKELY((((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) 
                        & (0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd)) 
                       & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid)) 
                      & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst)) 
                     & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write)))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd,"Z CSR_WRITE %08x %08x %03x %08x %08x\n",0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                      12,(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 0x14U),32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new);
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) 
                       & (0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd)) 
                      & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid)) 
                     & (0x30200073U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn)))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd,"M MRET %08x %08x\n",0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn);
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) 
                       & (0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd)) 
                      & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid)) 
                     & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst)))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd,"Z CSR_ACCESS %08x %08x %03x %08x %08x %08x %0#\n",0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                      12,(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                          >> 0x14U),32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new,
                      1,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write));
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) 
                       & (0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd)) 
                      & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid)) 
                     & (0x100fU == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn)))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mcov_fd,"Z FENCEI %08x %08x %0# %08x\n",0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                      5,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes),
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_pc_next);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) 
                      & (0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd)) 
                     & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter) 
                        | (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take))))) {
        VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trap_fd,"%08x\t%08x\t%08x\t%08x\t%08x\n",0,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                      32,(((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take) 
                           << 0x1fU) | ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take)
                                         ? (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause)
                                         : (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause))),
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value,
                      32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_target);
    }
    if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) 
         & (IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid))) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_n = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_a = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdv = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdn = 0U;
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__instret 
            = (1ULL + vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__instret);
        if (((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_we) 
             & ((IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_valid) 
                & ((0xfffcU == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr) 
                   & (0x53544737U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata))))) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done = 1U;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_pc 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_raw 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__test_done_ilen 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes;
        }
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_we) {
            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_be;
            {
                if ((8U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                    if ((4U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                        if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                            if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 4U;
                                goto __Vlabel2;
                            } else {
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0U;
                                goto __Vlabel2;
                            }
                        } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0U;
                            goto __Vlabel2;
                        } else {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 2U;
                            goto __Vlabel2;
                        }
                    } else if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                } else if ((4U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                    if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0U;
                        goto __Vlabel2;
                    } else {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                } else if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                    if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 2U;
                        goto __Vlabel2;
                    } else {
                        __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 1U;
                        goto __Vlabel2;
                    }
                } else if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__be))) {
                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 1U;
                    goto __Vlabel2;
                } else {
                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout = 0U;
                    goto __Vlabel2;
                }
                __Vlabel2: ;
            }
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_n 
                = __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_size__1__Vfuncout;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_a 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_addr;
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d 
                = VL_SHIFTR_III(32,32,32, vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dmem_wdata, 
                                VL_MULS_III(32, (IData)(8U), 
                                            ([&]() {
                            __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__be 
                                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_mem_be;
                            {
                                if ((1U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout = 0U;
                                    goto __Vlabel3;
                                }
                                if ((2U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout = 1U;
                                    goto __Vlabel3;
                                }
                                if ((4U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout = 2U;
                                    goto __Vlabel3;
                                }
                                if ((8U & (IData)(__Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__be))) {
                                    __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout = 3U;
                                    goto __Vlabel3;
                                }
                                __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout = 0U;
                                __Vlabel3: ;
                            }
                        }(), __Vfunc_tb_rv_core_stage8__DOT__core__DOT__be_lane__2__Vfuncout)));
            if ((1U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_n)) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d 
                    = (0xffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d);
            } else if ((2U == vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_n)) {
                vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d 
                    = (0xffffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d);
            }
        }
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__ret_rd_we) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdn 
                = (0x1fU & (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn 
                            >> 7U));
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdv 
                = vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_data;
        }
        if (VL_UNLIKELY((0U != vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd))) {
            VL_FWRITEF_NX(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__trace_fd,"I %08x %08x %02# %08x %02d %08x %0d %08x %08x\n",0,
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc,
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn,
                          5,(IData)(vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes),
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn,
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdn,
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdv,
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_n,
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_a,
                          32,vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d);
        }
    }
    if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__rst_n) {
        if (vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take) {
            vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_seen = 1U;
        }
    } else {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__irq_seen = 0U;
    }
    if (__VdlySet__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs[__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0] 
            = __VdlyVal__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs__v0;
    }
    if (__VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v0) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem[__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v0] 
            = ((0xffffff00U & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                [__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v0]) 
               | (IData)(__VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v0));
    }
    if (__VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v1) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem[__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v1] 
            = ((0xffff00ffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                [__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v1]) 
               | ((IData)(__VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v1) 
                  << 8U));
    }
    if (__VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v2) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem[__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v2] 
            = ((0xff00ffffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                [__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v2]) 
               | ((IData)(__VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v2) 
                  << 0x10U));
    }
    if (__VdlySet__tb_rv_core_stage8__DOT__core__DOT__mem__v3) {
        vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem[__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v3] 
            = ((0xffffffU & vlSelfRef.tb_rv_core_stage8__DOT__core__DOT__mem
                [__VdlyDim0__tb_rv_core_stage8__DOT__core__DOT__mem__v3]) 
               | ((IData)(__VdlyVal__tb_rv_core_stage8__DOT__core__DOT__mem__v3) 
                  << 0x18U));
    }
}
