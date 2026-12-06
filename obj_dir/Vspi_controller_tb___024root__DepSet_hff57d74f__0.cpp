// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vspi_controller_tb.h for the primary calling header

#include "Vspi_controller_tb__pch.h"
#include "Vspi_controller_tb___024root.h"

void Vspi_controller_tb___024root___eval_act(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vspi_controller_tb___024root___nba_sequent__TOP__0(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___nba_sequent__TOP__0\n"); );
    // Init
    SData/*15:0*/ __Vdly__spi_controller_tb__DOT__counter;
    __Vdly__spi_controller_tb__DOT__counter = 0;
    CData/*0:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk = 0;
    SData/*15:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt = 0;
    CData/*4:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0;
    SData/*15:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt = 0;
    CData/*0:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__peripheral;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__peripheral = 0;
    CData/*0:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch = 0;
    CData/*0:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0;
    CData/*4:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send = 0;
    CData/*4:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv = 0;
    IData/*31:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter = 0;
    CData/*2:0*/ __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 0;
    // Body
    __Vdly__spi_controller_tb__DOT__counter = vlSelf->spi_controller_tb__DOT__counter;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__word_done;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__peripheral 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral;
    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch;
    if (vlSelf->rst) {
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt = 0U;
        vlSelf->valid = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_send = 8U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__peripheral = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter = 0U;
        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = 0U;
        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv = 0U;
        __Vdly__spi_controller_tb__DOT__counter = 0U;
        vlSelf->spi_controller_tb__DOT__data_i = 0U;
    } else {
        if ((0x64U > (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt))) {
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt 
                = (0xffffU & ((IData)(1U) + (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt)));
        } else {
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk 
                = (1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk)));
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt = 0U;
        }
        if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word) {
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch = 1U;
        } else if ((0U != (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))) {
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch = 0U;
        }
        if ((0x10U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0U;
        } else if ((8U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
            if ((4U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                if ((2U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                    if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0U;
                    } else {
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 0U;
                        if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done) {
                            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0U;
                            if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral) {
                                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync 
                                    = (0x3ffU & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv) 
                                                 >> 2U));
                            } else {
                                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync 
                                    = (0x3ffU & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv) 
                                                 >> 2U));
                            }
                            vlSelf->valid = 1U;
                            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__peripheral 
                                = (1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral)));
                        }
                    }
                } else if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 1U;
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0xeU;
                } else {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 0U;
                    if (((0U != (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status)) 
                         & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready))) {
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0xdU;
                    }
                }
            } else if ((2U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_send = 0xbU;
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 1U;
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0xcU;
                } else if ((0x190U > (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt))) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt 
                        = (0xffffU & ((IData)(1U) + (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt)));
                } else if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt = 0U;
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0xbU;
                }
            } else if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 0U;
                if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 0xaU;
                    if ((1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral)))) {
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync 
                            = (0x3ffU & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv) 
                                         >> 2U));
                    }
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync 
                        = (0x3ffU & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv) 
                                     >> 2U));
                }
            } else {
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 1U;
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 9U;
            }
        } else if ((4U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
            if ((2U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 0U;
                    if (((0U != (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status)) 
                         & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready))) {
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 8U;
                    }
                } else {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_send = 0x13U;
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 1U;
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 7U;
                }
            } else if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                if ((0x190U > (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt))) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt 
                        = (0xffffU & ((IData)(1U) + (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt)));
                } else if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt = 0U;
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 6U;
                }
            } else {
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 0U;
                if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 5U;
                    if ((1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral)))) {
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync 
                            = (0x3ffU & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv) 
                                         >> 2U));
                    }
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync 
                        = (0x3ffU & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv) 
                                     >> 2U));
                }
            }
        } else if ((2U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
            if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 1U;
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 4U;
            } else {
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 0U;
                if (((0U != (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status)) 
                     & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready))) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 3U;
                }
            }
        } else if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status))) {
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_send = 3U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = 1U;
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 2U;
        } else {
            vlSelf->valid = 0U;
            if ((0x7d0U > (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt))) {
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt 
                    = (0xffffU & ((IData)(1U) + (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt)));
            } else if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready) {
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt = 0U;
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status = 1U;
            }
        }
        if ((4U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))) {
            if ((2U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))) {
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 0U;
            } else if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))) {
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 0U;
            } else {
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = 0U;
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 0U;
                vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done = 1U;
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 0U;
            }
        } else if ((2U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))) {
            if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))) {
                if ((1U <= (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv))) {
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 4U;
                } else if (((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch) 
                            & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk)))) {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__ignore_first_edge = 0U;
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = 1U;
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 1U;
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0U;
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = 1U;
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready = 0U;
                    __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status 
                        = ((1U > (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send))
                            ? 1U : 2U);
                } else {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready = 1U;
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 0U;
                }
            } else if ((1U & ((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__cs)) 
                              & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__word_done))))) {
                if (((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay)) 
                     & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk))) {
                    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT____Vlvbound_ha6e22cd0__0 
                        = vlSelf->spi_controller_tb__DOT__data_i;
                    if ((0xbU >= (0xfU & vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter))) {
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv 
                            = (((~ ((IData)(1U) << 
                                    (0xfU & vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter))) 
                                & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv)) 
                               | (0xfffU & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT____Vlvbound_ha6e22cd0__0) 
                                            << (0xfU 
                                                & vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter))));
                    }
                }
                if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__falling_sclk_edge) {
                    if ((0xbU == vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter)) {
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv 
                            = (0x1fU & ((IData)(1U) 
                                        + (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv)));
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = 1U;
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 1U;
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter = 0U;
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 1U;
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = 0U;
                    } else {
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter 
                            = ((IData)(1U) + vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter);
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0U;
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = 1U;
                    }
                }
            } else {
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0U;
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 3U;
            }
        } else if ((1U & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))) {
            if ((1U & ((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__cs)) 
                       & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__word_done))))) {
                if (vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__falling_sclk_edge) {
                    if ((4U == vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter)) {
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send 
                            = (0x1fU & ((IData)(1U) 
                                        + (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send)));
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = 1U;
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 0U;
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter = 0U;
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 1U;
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = 0U;
                    } else {
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter 
                            = ((IData)(1U) + vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter);
                        __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0U;
                        vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = 1U;
                    }
                }
            } else {
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0U;
                __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 3U;
            }
        } else if (((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch) 
                    & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk)))) {
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__ignore_first_edge = 0U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = 1U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 1U;
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done = 0U;
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send = 0U;
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv = 0U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready = 0U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = 1U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv = 0U;
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = 1U;
            __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter = 0U;
        } else {
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready = 1U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = 0U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = 0U;
            vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done = 0U;
        }
        if ((0x3e80U <= (IData)(vlSelf->spi_controller_tb__DOT__counter))) {
            __Vdly__spi_controller_tb__DOT__counter = 0U;
            vlSelf->spi_controller_tb__DOT__data_i = 0U;
        } else if ((0x1f40U == (IData)(vlSelf->spi_controller_tb__DOT__counter))) {
            __Vdly__spi_controller_tb__DOT__counter 
                = (0xffffU & ((IData)(1U) + (IData)(vlSelf->spi_controller_tb__DOT__counter)));
            vlSelf->spi_controller_tb__DOT__data_i = 1U;
        } else {
            __Vdly__spi_controller_tb__DOT__counter 
                = (0xffffU & ((IData)(1U) + (IData)(vlSelf->spi_controller_tb__DOT__counter)));
        }
    }
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_status;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__peripheral;
    vlSelf->ch0_word = ((0x200U & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                   << 9U)) | ((0x100U 
                                               & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                  << 7U)) 
                                              | ((0x80U 
                                                  & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                     << 5U)) 
                                                 | ((0x40U 
                                                     & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                        << 3U)) 
                                                    | ((0x20U 
                                                        & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                           << 1U)) 
                                                       | ((0x10U 
                                                           & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                              >> 1U)) 
                                                          | ((8U 
                                                              & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                                 >> 3U)) 
                                                             | ((4U 
                                                                 & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                                    >> 5U)) 
                                                                | ((2U 
                                                                    & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                                       >> 7U)) 
                                                                   | (1U 
                                                                      & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync) 
                                                                         >> 9U)))))))))));
    vlSelf->ch1_word = ((0x200U & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                   << 9U)) | ((0x100U 
                                               & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                  << 7U)) 
                                              | ((0x80U 
                                                  & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                     << 5U)) 
                                                 | ((0x40U 
                                                     & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                        << 3U)) 
                                                    | ((0x20U 
                                                        & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                           << 1U)) 
                                                       | ((0x10U 
                                                           & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                              >> 1U)) 
                                                          | ((8U 
                                                              & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                                 >> 3U)) 
                                                             | ((4U 
                                                                 & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                                    >> 5U)) 
                                                                | ((2U 
                                                                    & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                                       >> 7U)) 
                                                                   | (1U 
                                                                      & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync) 
                                                                         >> 9U)))))))))));
    vlSelf->ch2_word = ((0x200U & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                   << 9U)) | ((0x100U 
                                               & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                  << 7U)) 
                                              | ((0x80U 
                                                  & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                     << 5U)) 
                                                 | ((0x40U 
                                                     & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                        << 3U)) 
                                                    | ((0x20U 
                                                        & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                           << 1U)) 
                                                       | ((0x10U 
                                                           & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                              >> 1U)) 
                                                          | ((8U 
                                                              & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                                 >> 3U)) 
                                                             | ((4U 
                                                                 & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                                    >> 5U)) 
                                                                | ((2U 
                                                                    & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                                       >> 7U)) 
                                                                   | (1U 
                                                                      & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync) 
                                                                         >> 9U)))))))))));
    vlSelf->ch3_word = ((0x200U & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                   << 9U)) | ((0x100U 
                                               & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                  << 7U)) 
                                              | ((0x80U 
                                                  & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                     << 5U)) 
                                                 | ((0x40U 
                                                     & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                        << 3U)) 
                                                    | ((0x20U 
                                                        & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                           << 1U)) 
                                                       | ((0x10U 
                                                           & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                              >> 1U)) 
                                                          | ((8U 
                                                              & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                                 >> 3U)) 
                                                             | ((4U 
                                                                 & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                                    >> 5U)) 
                                                                | ((2U 
                                                                    & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                                       >> 7U)) 
                                                                   | (1U 
                                                                      & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync) 
                                                                         >> 9U)))))))))));
    vlSelf->ch4_word = ((0x200U & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                   << 9U)) | ((0x100U 
                                               & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                  << 7U)) 
                                              | ((0x80U 
                                                  & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                     << 5U)) 
                                                 | ((0x40U 
                                                     & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                        << 3U)) 
                                                    | ((0x20U 
                                                        & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                           << 1U)) 
                                                       | ((0x10U 
                                                           & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                              >> 1U)) 
                                                          | ((8U 
                                                              & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                                 >> 3U)) 
                                                             | ((4U 
                                                                 & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                                    >> 5U)) 
                                                                | ((2U 
                                                                    & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                                       >> 7U)) 
                                                                   | (1U 
                                                                      & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync) 
                                                                         >> 9U)))))))))));
    vlSelf->ch5_word = ((0x200U & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                   << 9U)) | ((0x100U 
                                               & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                  << 7U)) 
                                              | ((0x80U 
                                                  & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                     << 5U)) 
                                                 | ((0x40U 
                                                     & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                        << 3U)) 
                                                    | ((0x20U 
                                                        & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                           << 1U)) 
                                                       | ((0x10U 
                                                           & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                              >> 1U)) 
                                                          | ((8U 
                                                              & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                                 >> 3U)) 
                                                             | ((4U 
                                                                 & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                                    >> 5U)) 
                                                                | ((2U 
                                                                    & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                                       >> 7U)) 
                                                                   | (1U 
                                                                      & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync) 
                                                                         >> 9U)))))))))));
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__word_done 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__word_done;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__cs 
        = (1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs)));
    vlSelf->cs_A = (1U & ((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs)) 
                          | (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral)));
    vlSelf->cs_B = (1U & ((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral)) 
                          | (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs))));
    vlSelf->data_o = ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word) 
                      & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs) 
                         & ((1U == (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status)) 
                            & ((4U >= (7U & vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter)) 
                               && (1U & ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_send) 
                                         >> (7U & vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter)))))));
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay 
        = vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk;
    vlSelf->spi_controller_tb__DOT__counter = __Vdly__spi_controller_tb__DOT__counter;
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk 
        = __Vdly__spi_controller_tb__DOT__spi_cntr__DOT__spi_clk;
    vlSelf->sclk_o = ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk) 
                      & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk));
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__falling_sclk_edge 
        = ((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk)) 
           & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay));
}

void Vspi_controller_tb___024root___eval_nba(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vspi_controller_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vspi_controller_tb___024root___eval_triggers__act(Vspi_controller_tb___024root* vlSelf);

bool Vspi_controller_tb___024root___eval_phase__act(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vspi_controller_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vspi_controller_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vspi_controller_tb___024root___eval_phase__nba(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vspi_controller_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vspi_controller_tb___024root___dump_triggers__nba(Vspi_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vspi_controller_tb___024root___dump_triggers__act(Vspi_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vspi_controller_tb___024root___eval(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vspi_controller_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/spi_controller_tb.v", 10, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vspi_controller_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/spi_controller_tb.v", 10, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vspi_controller_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vspi_controller_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vspi_controller_tb___024root___eval_debug_assertions(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
