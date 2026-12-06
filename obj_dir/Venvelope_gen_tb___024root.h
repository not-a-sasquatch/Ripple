// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Venvelope_gen_tb.h for the primary calling header

#ifndef VERILATED_VENVELOPE_GEN_TB___024ROOT_H_
#define VERILATED_VENVELOPE_GEN_TB___024ROOT_H_  // guard

#include "verilated.h"


class Venvelope_gen_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Venvelope_gen_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst,0,0);
        CData/*0:0*/ envelope_gen_tb__DOT__trigger;
        CData/*5:0*/ envelope_gen_tb__DOT__clk_div;
        CData/*0:0*/ envelope_gen_tb__DOT__clk_en;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine_sign;
        CData/*2:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine_counter;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol;
        CData/*2:0*/ envelope_gen_tb__DOT__env_gen__DOT__pulse_status;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag;
        CData/*7:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__tab_data;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__dbz;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid;
        CData/*0:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactContinue;
        SData/*9:0*/ envelope_gen_tb__DOT__atk;
        SData/*9:0*/ envelope_gen_tb__DOT__dec;
        SData/*9:0*/ envelope_gen_tb__DOT__sus;
        SData/*9:0*/ envelope_gen_tb__DOT__rel;
        SData/*9:0*/ envelope_gen_tb__DOT__ripple_amp;
        SData/*9:0*/ envelope_gen_tb__DOT__ripple_rate;
        SData/*9:0*/ envelope_gen_tb__DOT__pulse;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine_index;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__rom_data;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__adsr;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__quotient;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__rem;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__b1;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next;
        SData/*10:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc;
        SData/*10:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i;
        SData/*10:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_ha2f50f93__0;
        SData/*9:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_h8bc3b13f__0;
        IData/*23:0*/ envelope_gen_tb__DOT__counter;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__sine_mul;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__pulse_counter;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__atk_period;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__dec_period;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__rel_period;
        IData/*19:0*/ envelope_gen_tb__DOT__env_gen__DOT__sus_mul;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__div_a0;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__div_a1;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__div_a2;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__quotient;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__rem;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__b1;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next;
        IData/*30:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc;
        IData/*30:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i;
    };
    struct {
        IData/*30:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_ha97217b9__0;
        IData/*29:0*/ envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_hb4d0b668__0;
        IData/*31:0*/ __VactIterCount;
        VlUnpacked<CData/*7:0*/, 64> envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__sine_rom__DOT__memory;
        VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    };
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Venvelope_gen_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Venvelope_gen_tb___024root(Venvelope_gen_tb__Syms* symsp, const char* v__name);
    ~Venvelope_gen_tb___024root();
    VL_UNCOPYABLE(Venvelope_gen_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
