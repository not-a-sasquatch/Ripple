// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vspi_controller_tb.h for the primary calling header

#ifndef VERILATED_VSPI_CONTROLLER_TB___024ROOT_H_
#define VERILATED_VSPI_CONTROLLER_TB___024ROOT_H_  // guard

#include "verilated.h"


class Vspi_controller_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vspi_controller_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    VL_OUT8(sclk_o,0,0);
    VL_OUT8(cs_A,0,0);
    VL_OUT8(cs_B,0,0);
    VL_OUT8(data_o,0,0);
    VL_OUT8(valid,0,0);
    CData/*0:0*/ spi_controller_tb__DOT__data_i;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_clk;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__process_next_word;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__processing_word;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__word_done;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__transaction_done;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__ready;
    CData/*4:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_status;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__peripheral;
    CData/*4:0*/ spi_controller_tb__DOT__spi_cntr__DOT__data_word_send;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__ignore_first_edge;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__falling_sclk_edge;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay;
    CData/*2:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status;
    CData/*4:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send;
    CData/*4:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__cs;
    CData/*0:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT____Vlvbound_ha6e22cd0__0;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    VL_OUT16(ch0_word,9,0);
    VL_OUT16(ch1_word,9,0);
    VL_OUT16(ch2_word,9,0);
    VL_OUT16(ch3_word,9,0);
    VL_OUT16(ch4_word,9,0);
    VL_OUT16(ch5_word,9,0);
    SData/*15:0*/ spi_controller_tb__DOT__counter;
    SData/*15:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt;
    SData/*15:0*/ spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt;
    SData/*9:0*/ spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync;
    SData/*9:0*/ spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync;
    SData/*9:0*/ spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync;
    SData/*9:0*/ spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync;
    SData/*9:0*/ spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync;
    SData/*9:0*/ spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync;
    SData/*11:0*/ spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv;
    IData/*31:0*/ spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vspi_controller_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vspi_controller_tb___024root(Vspi_controller_tb__Syms* symsp, const char* v__name);
    ~Vspi_controller_tb___024root();
    VL_UNCOPYABLE(Vspi_controller_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
