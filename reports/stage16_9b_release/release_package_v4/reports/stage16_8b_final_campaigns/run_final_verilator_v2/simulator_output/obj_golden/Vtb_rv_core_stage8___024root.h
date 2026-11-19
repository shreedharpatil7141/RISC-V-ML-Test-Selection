// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_rv_core_stage8.h for the primary calling header

#ifndef VERILATED_VTB_RV_CORE_STAGE8___024ROOT_H_
#define VERILATED_VTB_RV_CORE_STAGE8___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"
class Vtb_rv_core_stage8_rv_s8_observe_if;


class Vtb_rv_core_stage8__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_rv_core_stage8___024root final : public VerilatedModule {
  public:
    // CELLS
    Vtb_rv_core_stage8_rv_s8_observe_if* __PVT__tb_rv_core_stage8__DOT__core__DOT__s8_observe;

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__clk;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__rst_n;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__irq_msip;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__irq_mtip;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__irq_meip;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__irq_fired;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__irq_seen;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dmem_re;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dmem_atomic_commit;
        CData/*3:0*/ tb_rv_core_stage8__DOT__core__DOT__dmem_we;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__halted;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__test_done;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__ret_valid;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__ret_rd_we;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__ret_mem_we;
        CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__test_done_ilen;
        CData/*3:0*/ tb_rv_core_stage8__DOT__core__DOT__ret_mem_be;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__writes;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__fetch_pc_misaligned;
        CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__ilen_bytes;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__is_a;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__mem_we;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_inst;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_write;
        CData/*2:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_levels;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_enter;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_take;
        CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__irq_cause;
        CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__architectural_cause;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__mret;
        CData/*4:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_cause;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__trap_enter;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT____Vcellinp__u_machine__csr_we;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_sc;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_lr;
        CData/*0:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_write;
        CData/*3:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__cause;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__rs1;
        CData/*2:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__funct3;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__rd;
    };
    struct {
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs2;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__rd;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rs1;
        CData/*4:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__rd;
        CData/*3:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__Vfuncout;
        CData/*2:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__f3;
        CData/*0:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__26__alt;
        CData/*3:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__Vfuncout;
        CData/*2:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__f3;
        CData/*0:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_ctl__DOT__f3_to_alu__27__alt;
        CData/*0:0*/ __Vdly__tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_valid;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__clk__0;
        CData/*0:0*/ __Vtrigprevexpr___TOP__tb_rv_core_stage8__DOT__core__DOT__rst_n__0;
        CData/*0:0*/ __VactContinue;
        SData/*11:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__address;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dmem_addr;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dmem_wdata;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dmem_rdata;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__irq_pc;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__irq_level_mask;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__test_done_pc;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__test_done_raw;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__ret_pc_next;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__s8_retire_events;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__s8_trap_events;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__s8_csr_accesses;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__s8_csr_commits;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__oob_errors;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__acov_fd;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__trace_fd;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__trap_fd;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__mcov_fd;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__expect_cause;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__check_gp;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__timeout;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__cycles;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_commits;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__g_stage8_monitors__DOT__unused_atomic_writes;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__before_addr;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__after_addr;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk1__DOT__sc_status;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_n;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_d;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__st_a;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdv;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk3__DOT__rdn;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__unnamedblk6__DOT__a;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__pc;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__insn;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__raw_insn;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__rs2_data;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__wb_data;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__alu_y;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_old;
    };
    struct {
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_source;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_new;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_target;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__trap_value;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__reservation_addr;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_wb;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__atomic_addr;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mstatus;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mie;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtvec;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mepc;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcause;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mtval;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mscratch;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycle;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__mcycleh;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstret;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__minstreth;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch0;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__scratch1;
        IData/*31:0*/ tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_machine__DOT__pending;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__csr_warl__3__value;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__4__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__5__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__6__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_b__7__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__8__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__9__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__10__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__11__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__12__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__13__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__14__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__15__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__16__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_j__17__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__18__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_s__19__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__20__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__21__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__22__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_r__23__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__24__imm;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__Vfuncout;
        IData/*31:0*/ __Vfunc_tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_c_decompress__DOT__enc_i__25__imm;
        IData/*31:0*/ __VactIterCount;
        QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__atomic_commits;
        QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__atomic_writes;
        QData/*63:0*/ tb_rv_core_stage8__DOT__core__DOT__instret;
        VlUnpacked<IData/*31:0*/, 16384> tb_rv_core_stage8__DOT__core__DOT__mem;
    };
    struct {
        VlUnpacked<IData/*31:0*/, 32> tb_rv_core_stage8__DOT__core__DOT__dut__DOT__u_rf__DOT__regs;
    };
    std::string tb_rv_core_stage8__DOT__core__DOT__acov_file;
    std::string tb_rv_core_stage8__DOT__core__DOT__trap_file;
    std::string tb_rv_core_stage8__DOT__core__DOT__mcov_file;
    std::string tb_rv_core_stage8__DOT__core__DOT__hex_file;
    std::string tb_rv_core_stage8__DOT__core__DOT__trace_file;
    VlDelayScheduler __VdlySched;
    VlTriggerScheduler __VtrigSched_hd7b17c4f__0;
    VlTriggerScheduler __VtrigSched_hd7b17c0e__0;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<4> __VactTriggered;
    VlTriggerVec<4> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vtb_rv_core_stage8__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vtb_rv_core_stage8___024root(Vtb_rv_core_stage8__Syms* symsp, const char* v__name);
    ~Vtb_rv_core_stage8___024root();
    VL_UNCOPYABLE(Vtb_rv_core_stage8___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
