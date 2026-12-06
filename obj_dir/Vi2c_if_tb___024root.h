// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vi2c_if_tb.h for the primary calling header

#ifndef VERILATED_VI2C_IF_TB___024ROOT_H_
#define VERILATED_VI2C_IF_TB___024ROOT_H_  // guard

#include "verilated.h"


class Vi2c_if_tb__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vi2c_if_tb___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    VL_IN8(clk,0,0);
    VL_IN8(rst,0,0);
    CData/*7:0*/ i2c_if_tb__DOT__sine_index;
    CData/*5:0*/ i2c_if_tb__DOT__sine_counter;
    CData/*4:0*/ i2c_if_tb__DOT__scl_counter;
    CData/*0:0*/ i2c_if_tb__DOT__load_word;
    CData/*7:0*/ i2c_if_tb__DOT__address;
    CData/*7:0*/ i2c_if_tb__DOT__data_word_send;
    CData/*7:0*/ i2c_if_tb__DOT__data_word_rcv;
    CData/*0:0*/ i2c_if_tb__DOT__valid;
    CData/*7:0*/ i2c_if_tb__DOT__sine_table_inst__DOT__tab_data;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__enable;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__ready;
    CData/*4:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send;
    CData/*6:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__address;
    CData/*7:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send;
    CData/*7:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__data_word_rcv;
    CData/*3:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__status;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__load_word;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__valid;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__word_done;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__fail;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_o;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge;
    CData/*0:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge;
    CData/*3:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status;
    CData/*5:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter;
    CData/*4:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter;
    CData/*4:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter;
    CData/*4:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter;
    CData/*7:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send;
    CData/*7:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
    CData/*0:0*/ __VactContinue;
    SData/*11:0*/ i2c_if_tb__DOT__rom_data;
    SData/*11:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int;
    SData/*9:0*/ i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*7:0*/, 64> i2c_if_tb__DOT__sine_table_inst__DOT__sine_rom__DOT__memory;
    VlUnpacked<CData/*0:0*/, 2> __Vm_traceActivity;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VicoTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vi2c_if_tb__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vi2c_if_tb___024root(Vi2c_if_tb__Syms* symsp, const char* v__name);
    ~Vi2c_if_tb___024root();
    VL_UNCOPYABLE(Vi2c_if_tb___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
