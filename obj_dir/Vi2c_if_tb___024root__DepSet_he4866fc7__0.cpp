// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vi2c_if_tb.h for the primary calling header

#include "Vi2c_if_tb__pch.h"
#include "Vi2c_if_tb___024root.h"

VL_INLINE_OPT void Vi2c_if_tb___024root___ico_sequent__TOP__0(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___ico_sequent__TOP__0\n"); );
    // Body
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__ready = 
        ((~ (IData)(vlSelf->rst)) & ((~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done)) 
                                     & (0U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))));
}

void Vi2c_if_tb___024root___eval_ico(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_ico\n"); );
    // Body
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        Vi2c_if_tb___024root___ico_sequent__TOP__0(vlSelf);
    }
}

void Vi2c_if_tb___024root___eval_triggers__ico(Vi2c_if_tb___024root* vlSelf);

bool Vi2c_if_tb___024root___eval_phase__ico(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_phase__ico\n"); );
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vi2c_if_tb___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelf->__VicoTriggered.any();
    if (__VicoExecute) {
        Vi2c_if_tb___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vi2c_if_tb___024root___eval_act(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_act\n"); );
}

VL_INLINE_OPT void Vi2c_if_tb___024root___nba_sequent__TOP__0(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*5:0*/ __Vdly__i2c_if_tb__DOT__sine_counter;
    __Vdly__i2c_if_tb__DOT__sine_counter = 0;
    CData/*7:0*/ __Vdly__i2c_if_tb__DOT__sine_index;
    __Vdly__i2c_if_tb__DOT__sine_index = 0;
    CData/*4:0*/ __Vdly__i2c_if_tb__DOT__scl_counter;
    __Vdly__i2c_if_tb__DOT__scl_counter = 0;
    SData/*11:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int = 0;
    SData/*9:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt = 0;
    CData/*3:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = 0;
    CData/*4:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter = 0;
    CData/*4:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter = 0;
    CData/*5:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter = 0;
    CData/*3:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0;
    CData/*0:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done = 0;
    CData/*7:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send = 0;
    CData/*7:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send = 0;
    CData/*0:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 0;
    CData/*0:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 0;
    CData/*4:0*/ __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter = 0;
    // Body
    __Vdly__i2c_if_tb__DOT__scl_counter = vlSelf->i2c_if_tb__DOT__scl_counter;
    __Vdly__i2c_if_tb__DOT__sine_counter = vlSelf->i2c_if_tb__DOT__sine_counter;
    __Vdly__i2c_if_tb__DOT__sine_index = vlSelf->i2c_if_tb__DOT__sine_index;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__load_word;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done;
    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status 
        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status;
    if (vlSelf->rst) {
        __Vdly__i2c_if_tb__DOT__scl_counter = 0U;
        __Vdly__i2c_if_tb__DOT__sine_counter = 0U;
        __Vdly__i2c_if_tb__DOT__sine_index = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__word_done = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_o = 1U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_rcv = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__fail = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__valid = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send = 0U;
        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address = 0U;
        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt = 0U;
    } else {
        __Vdly__i2c_if_tb__DOT__scl_counter = (0x1fU 
                                               & ((IData)(1U) 
                                                  + (IData)(vlSelf->i2c_if_tb__DOT__scl_counter)));
        if ((0x3fU == (IData)(vlSelf->i2c_if_tb__DOT__sine_counter))) {
            __Vdly__i2c_if_tb__DOT__sine_index = (0xffU 
                                                  & ((IData)(1U) 
                                                     + (IData)(vlSelf->i2c_if_tb__DOT__sine_index)));
            __Vdly__i2c_if_tb__DOT__sine_counter = 0U;
        } else {
            __Vdly__i2c_if_tb__DOT__sine_counter = 
                (0x3fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__sine_counter)));
        }
        if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) 
             & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable))) {
            vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_o = 1U;
        } else if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) 
                    & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable))) {
            vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_o = 0U;
        }
        if ((8U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((4U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                if ((2U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                    if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                        if ((0xaU > (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter))) {
                            if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) {
                                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter 
                                    = (0x1fU & ((IData)(1U) 
                                                + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter)));
                            }
                        } else {
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done = 1U;
                            vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__fail = 0U;
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0U;
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter = 0U;
                        }
                    } else {
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter = 0U;
                        if (((0U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter)) 
                             & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge))) {
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter 
                                = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter)));
                            vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o = 0U;
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 1U;
                        } else if (((1U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter)) 
                                    & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge))) {
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter 
                                = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter)));
                            vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 1U;
                        } else if (((2U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter)) 
                                    & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge))) {
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter 
                                = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter)));
                            vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 0U;
                        } else if (((3U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter)) 
                                    & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge))) {
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 0U;
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xfU;
                            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter = 0U;
                        }
                    }
                } else if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__valid = 0U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
                } else if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) 
                            & (~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable)))) {
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o = 1U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 1U;
                } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) {
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 0U;
                } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 0U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xdU;
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__valid = 1U;
                }
            } else if ((2U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                    if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) 
                         & (~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable)))) {
                        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o = 0U;
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 1U;
                    } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) {
                        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 0U;
                    } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) {
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 0U;
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xdU;
                        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__valid = 1U;
                    }
                } else if ((8U <= (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter))) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xcU;
                } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) {
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_rcv 
                        = ((~ ((IData)(1U) << (7U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter)))) 
                           & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_rcv));
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter 
                        = (0x3fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter)));
                }
            } else if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 1U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
            } else if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter) 
                        >= (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send))) {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
            } else if ((1U > (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter))) {
                if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter 
                        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter)));
                }
            } else {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter = 0U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 5U;
            }
        } else if ((4U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((2U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                    if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) 
                         & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable))) {
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 0U;
                    } else if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) 
                                & (~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable)))) {
                        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 0U;
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 8U;
                    }
                } else {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 0U;
                    if ((8U <= (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter))) {
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 7U;
                    } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) {
                        vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o 
                            = (1U & ((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send) 
                                     >> (7U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter))));
                        __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter 
                            = (0x3fU & ((IData)(1U) 
                                        + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter)));
                    }
                }
            } else if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 1U;
                if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter) 
                     >= (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send))) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
                } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter 
                        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter)));
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send 
                        = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 1U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter = 0U;
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 1U;
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o = 0U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 1U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 6U;
                }
            } else if ((1U > (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter))) {
                if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter 
                        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter)));
                }
            } else {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter = 0U;
                if ((1U <= (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter))) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status 
                        = (((~ ((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send) 
                                >> 7U)) & (0U < (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send)))
                            ? 5U : 0xeU);
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter = 0U;
                } else {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 1U;
                }
            }
        } else if ((2U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
                if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) 
                     & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable))) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 0U;
                } else if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge) 
                            & (~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable)))) {
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 0U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 4U;
                }
            } else {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 0U;
                if ((8U <= (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter))) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 3U;
                } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) {
                    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o 
                        = (1U & ((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send) 
                                 >> (7U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter))));
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter 
                        = (0x3fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter)));
                }
            }
        } else if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((0U < (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter))) {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter)));
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send 
                    = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 1U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter = 0U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 1U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o = 0U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 1U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 2U;
            } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge) {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter)));
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send 
                    = vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 1U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter = 0U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = 1U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o = 0U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = 1U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 2U;
            }
        } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable) {
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = 1U;
            vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_rcv = 0U;
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter = 0U;
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter = 0U;
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word = 0U;
        } else {
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done = 0U;
        }
        if ((8U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status))) {
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = 0U;
        } else if ((4U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status))) {
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = 0U;
        } else if ((2U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status))) {
            if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status))) {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt 
                    = (0x3ffU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt)));
                if ((0x20U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt))) {
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = 2U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt = 0U;
                    __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int 
                        = vlSelf->i2c_if_tb__DOT__rom_data;
                }
            } else if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__ready) 
                        & (0U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status)))) {
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address = 0x13U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send 
                    = (0xfU & ((IData)(vlSelf->i2c_if_tb__DOT__rom_data) 
                               >> 8U));
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send = 2U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable = 1U;
            } else if (((0U != (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status)) 
                        & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__load_word))) {
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address = 0x13U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send 
                    = (0xffU & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int));
            } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done) {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = 3U;
            } else {
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable = 0U;
            }
        } else if ((1U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status))) {
            if (((IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__ready) 
                 & (0U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status)))) {
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address = 0U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send = 0U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send = 0U;
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable = 1U;
            } else if (vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done) {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = 3U;
            } else {
                vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable = 0U;
            }
        } else {
            __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt 
                = (0x3ffU & ((IData)(1U) + (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt)));
            if ((0x20U & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt))) {
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status = 1U;
                __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt = 0U;
            }
        }
    }
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay 
        = (1U & ((IData)(vlSelf->i2c_if_tb__DOT__scl_counter) 
                 >> 4U));
    vlSelf->i2c_if_tb__DOT__sine_counter = __Vdly__i2c_if_tb__DOT__sine_counter;
    vlSelf->i2c_if_tb__DOT__sine_index = __Vdly__i2c_if_tb__DOT__sine_index;
    vlSelf->i2c_if_tb__DOT__scl_counter = __Vdly__i2c_if_tb__DOT__scl_counter;
    vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__tab_data 
        = vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__sine_rom__DOT__memory
        [(0x3fU & ((0x40U & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                    ? ((0x80U & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                        ? ((IData)(0x100U) - (0x3fU 
                                              & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)))
                        : ((0x3fU & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)) 
                           - (IData)(0x80U))) : ((0x80U 
                                                  & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                                  ? 
                                                 ((IData)(0x80U) 
                                                  - 
                                                  (0x3fU 
                                                   & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)))
                                                  : 
                                                 (0x3fU 
                                                  & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)))))];
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge 
        = ((~ ((IData)(vlSelf->i2c_if_tb__DOT__scl_counter) 
               >> 4U)) & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay));
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge 
        = ((~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay)) 
           & ((IData)(vlSelf->i2c_if_tb__DOT__scl_counter) 
              >> 4U));
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__load_word 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__load_word;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__status;
    vlSelf->i2c_if_tb__DOT__rom_data = ((0x40U == (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                         ? 0xfffU : 
                                        ((0xc0U == (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                          ? 0xfffU : 
                                         ((0x80U & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                           ? ((IData)(vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__tab_data) 
                                              << 4U)
                                           : ((IData)(vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__tab_data) 
                                              << 4U))));
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status 
        = __Vdly__i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status;
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__ready = 
        ((~ (IData)(vlSelf->rst)) & ((~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done)) 
                                     & (0U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))));
}

void Vi2c_if_tb___024root___eval_nba(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vi2c_if_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vi2c_if_tb___024root___eval_triggers__act(Vi2c_if_tb___024root* vlSelf);

bool Vi2c_if_tb___024root___eval_phase__act(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vi2c_if_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vi2c_if_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vi2c_if_tb___024root___eval_phase__nba(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vi2c_if_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__ico(Vi2c_if_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__nba(Vi2c_if_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__act(Vi2c_if_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vi2c_if_tb___024root___eval(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelf->__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY((0x64U < __VicoIterCount))) {
#ifdef VL_DEBUG
            Vi2c_if_tb___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("tb/i2c_if_tb.v", 11, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vi2c_if_tb___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelf->__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vi2c_if_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/i2c_if_tb.v", 11, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vi2c_if_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/i2c_if_tb.v", 11, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vi2c_if_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vi2c_if_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vi2c_if_tb___024root___eval_debug_assertions(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
