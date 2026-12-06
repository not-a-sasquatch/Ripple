// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vi2c_controller_tb.h for the primary calling header

#include "Vi2c_controller_tb__pch.h"
#include "Vi2c_controller_tb___024root.h"

void Vi2c_controller_tb___024root___eval_act(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_act\n"); );
}

extern const VlUnpacked<CData/*2:0*/, 128> Vi2c_controller_tb__ConstPool__TABLE_h65ec454a_0;
extern const VlUnpacked<CData/*4:0*/, 128> Vi2c_controller_tb__ConstPool__TABLE_hb39c7a3e_0;
extern const VlUnpacked<CData/*7:0*/, 128> Vi2c_controller_tb__ConstPool__TABLE_h29863bc7_0;
extern const VlUnpacked<CData/*7:0*/, 128> Vi2c_controller_tb__ConstPool__TABLE_h8646416c_0;

VL_INLINE_OPT void Vi2c_controller_tb___024root___nba_sequent__TOP__0(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___nba_sequent__TOP__0\n"); );
    // Init
    CData/*6:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    SData/*15:0*/ __Vdly__i2c_controller_tb__DOT__counter;
    __Vdly__i2c_controller_tb__DOT__counter = 0;
    CData/*4:0*/ __Vdly__i2c_controller_tb__DOT__slc_counter;
    __Vdly__i2c_controller_tb__DOT__slc_counter = 0;
    CData/*4:0*/ __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter = 0;
    CData/*4:0*/ __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter = 0;
    CData/*5:0*/ __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter = 0;
    CData/*3:0*/ __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0;
    SData/*8:0*/ __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send = 0;
    CData/*0:0*/ __Vdly__i2c_controller_tb__DOT__load_word;
    __Vdly__i2c_controller_tb__DOT__load_word = 0;
    CData/*0:0*/ __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0;
    CData/*4:0*/ __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter = 0;
    // Body
    __Vdly__i2c_controller_tb__DOT__counter = vlSelf->i2c_controller_tb__DOT__counter;
    __Vdly__i2c_controller_tb__DOT__slc_counter = vlSelf->i2c_controller_tb__DOT__slc_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter 
        = vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable 
        = vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable;
    __Vdly__i2c_controller_tb__DOT__load_word = vlSelf->i2c_controller_tb__DOT__load_word;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send 
        = vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status 
        = vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter 
        = vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter 
        = vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter;
    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter 
        = vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter;
    if (vlSelf->rst) {
        __Vdly__i2c_controller_tb__DOT__slc_counter = 0U;
        vlSelf->i2c_controller_tb__DOT__word_done = 0U;
        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_o = 1U;
        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter = 0U;
        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter = 0U;
        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter = 0U;
        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0U;
        vlSelf->i2c_controller_tb__DOT__transaction_done = 0U;
        vlSelf->i2c_controller_tb__DOT__data_word_rcv = 0U;
        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send = 0U;
        vlSelf->i2c_controller_tb__DOT__fail = 0U;
        __Vdly__i2c_controller_tb__DOT__load_word = 0U;
        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0U;
        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 0U;
        vlSelf->i2c_controller_tb__DOT__valid = 0U;
        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter = 0U;
        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_data_word_send = 0U;
        __Vdly__i2c_controller_tb__DOT__counter = 0U;
        vlSelf->i2c_controller_tb__DOT__enable = 0U;
    } else {
        __Vdly__i2c_controller_tb__DOT__slc_counter 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__slc_counter)));
        if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) 
             & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable))) {
            vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_o = 1U;
        } else if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) 
                    & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable))) {
            vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_o = 0U;
        }
        if ((8U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((4U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                if ((2U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                    if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                        vlSelf->i2c_controller_tb__DOT__transaction_done = 1U;
                        vlSelf->i2c_controller_tb__DOT__fail = 0U;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0U;
                    } else if (((0U == (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter)) 
                                & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge))) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter 
                            = (0x1fU & ((IData)(1U) 
                                        + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter)));
                        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o = 0U;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 1U;
                    } else if (((1U == (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter)) 
                                & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge))) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter 
                            = (0x1fU & ((IData)(1U) 
                                        + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter)));
                        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 1U;
                    } else if (((2U == (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter)) 
                                & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge))) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter 
                            = (0x1fU & ((IData)(1U) 
                                        + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter)));
                        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 0U;
                    } else if (((3U == (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter)) 
                                & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge))) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0U;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xfU;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter = 0U;
                    }
                } else if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                    vlSelf->i2c_controller_tb__DOT__valid = 0U;
                    if ((2U <= (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter))) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
                    } else if ((2U > (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter))) {
                        if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) {
                            __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter 
                                = (0x1fU & ((IData)(1U) 
                                            + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter)));
                        }
                    } else {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter = 0U;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 9U;
                    }
                } else if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) 
                            & (~ (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable)))) {
                    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o = 1U;
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 1U;
                } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) {
                    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 0U;
                } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0U;
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xdU;
                    vlSelf->i2c_controller_tb__DOT__valid = 1U;
                }
            } else if ((2U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                    if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) 
                         & (~ (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable)))) {
                        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o = 0U;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 1U;
                    } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) {
                        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 0U;
                    } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0U;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xdU;
                        vlSelf->i2c_controller_tb__DOT__valid = 1U;
                    }
                } else if ((8U <= (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter))) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status 
                        = ((2U <= (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter))
                            ? 0xcU : 0xbU);
                } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) {
                    vlSelf->i2c_controller_tb__DOT__data_word_rcv 
                        = ((~ ((IData)(1U) << (7U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter)))) 
                           & (IData)(vlSelf->i2c_controller_tb__DOT__data_word_rcv));
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter 
                        = (0x3fU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter)));
                }
            } else if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 1U;
                if ((2U <= (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter))) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
                } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter 
                        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter)));
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter = 0U;
                    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 1U;
                    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o = 0U;
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0U;
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xaU;
                }
            } else {
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
            }
        } else if ((4U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((2U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                    if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) 
                         & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable))) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0U;
                    } else if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) 
                                & (~ (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable)))) {
                        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 0U;
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 8U;
                    }
                } else {
                    __Vdly__i2c_controller_tb__DOT__load_word = 0U;
                    if ((8U <= (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter))) {
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 7U;
                    } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) {
                        vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o 
                            = (1U & ((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_data_word_send) 
                                     >> (7U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter))));
                        __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter 
                            = (0x3fU & ((IData)(1U) 
                                        + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter)));
                    }
                }
            } else if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 1U;
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 0xeU;
            } else if ((2U > (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter))) {
                if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter 
                        = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter)));
                }
            } else {
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter = 0U;
                if ((1U <= (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter))) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status 
                        = ((0x100U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send))
                            ? 9U : 5U);
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter = 0U;
                } else {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 1U;
                }
            }
        } else if ((2U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
                if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) 
                     & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable))) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 0U;
                } else if (((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge) 
                            & (~ (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable)))) {
                    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 0U;
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 4U;
                }
            } else {
                __Vdly__i2c_controller_tb__DOT__load_word = 0U;
                if ((8U < (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter))) {
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 3U;
                } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) {
                    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o 
                        = ((8U >= (0xfU & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter))) 
                           && (1U & ((IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send) 
                                     >> (0xfU & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter)))));
                    __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter 
                        = (0x3fU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter)));
                }
            }
        } else if ((1U & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status))) {
            if ((0U < (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter))) {
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter)));
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send 
                    = (0x100U | (IData)(vlSelf->i2c_controller_tb__DOT__address));
                __Vdly__i2c_controller_tb__DOT__load_word = 1U;
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter = 0U;
                vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 1U;
                vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o = 0U;
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 1U;
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 2U;
            } else if (vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge) {
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter 
                    = (0x1fU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter)));
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send 
                    = (0x100U | (IData)(vlSelf->i2c_controller_tb__DOT__address));
                __Vdly__i2c_controller_tb__DOT__load_word = 1U;
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter = 0U;
                vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = 1U;
                vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o = 0U;
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = 1U;
                __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 2U;
            }
        } else if (vlSelf->i2c_controller_tb__DOT__enable) {
            __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = 1U;
            vlSelf->i2c_controller_tb__DOT__data_word_rcv = 0U;
            __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter = 0U;
            __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter = 0U;
            __Vdly__i2c_controller_tb__DOT__load_word = 0U;
        } else {
            vlSelf->i2c_controller_tb__DOT__transaction_done = 0U;
        }
        if ((0x960U <= (IData)(vlSelf->i2c_controller_tb__DOT__counter))) {
            vlSelf->i2c_controller_tb__DOT__enable = 0U;
        } else if ((0x640U == (IData)(vlSelf->i2c_controller_tb__DOT__counter))) {
            __Vdly__i2c_controller_tb__DOT__counter 
                = (0xffffU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__counter)));
        } else if ((0x320U == (IData)(vlSelf->i2c_controller_tb__DOT__counter))) {
            __Vdly__i2c_controller_tb__DOT__counter 
                = (0xffffU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__counter)));
        } else if ((0x14U == (IData)(vlSelf->i2c_controller_tb__DOT__counter))) {
            __Vdly__i2c_controller_tb__DOT__counter 
                = (0xffffU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__counter)));
            vlSelf->i2c_controller_tb__DOT__enable = 1U;
        } else {
            __Vdly__i2c_controller_tb__DOT__counter 
                = (0xffffU & ((IData)(1U) + (IData)(vlSelf->i2c_controller_tb__DOT__counter)));
            vlSelf->i2c_controller_tb__DOT__enable = 0U;
        }
    }
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_delay 
        = (1U & ((IData)(vlSelf->i2c_controller_tb__DOT__slc_counter) 
                 >> 4U));
    vlSelf->i2c_controller_tb__DOT__slc_counter = __Vdly__i2c_controller_tb__DOT__slc_counter;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter 
        = __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter 
        = __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter 
        = __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status 
        = __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send 
        = __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable 
        = __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter 
        = __Vdly__i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter;
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge 
        = ((~ (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_delay)) 
           & ((IData)(vlSelf->i2c_controller_tb__DOT__slc_counter) 
              >> 4U));
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge 
        = ((~ ((IData)(vlSelf->i2c_controller_tb__DOT__slc_counter) 
               >> 4U)) & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_delay));
    __Vtableidx1 = (((IData)(vlSelf->i2c_controller_tb__DOT__load_word) 
                     << 6U) | (((IData)(vlSelf->i2c_controller_tb__DOT__word_counter) 
                                << 1U) | (IData)(vlSelf->rst)));
    if ((1U & Vi2c_controller_tb__ConstPool__TABLE_h65ec454a_0
         [__Vtableidx1])) {
        vlSelf->i2c_controller_tb__DOT__word_counter 
            = Vi2c_controller_tb__ConstPool__TABLE_hb39c7a3e_0
            [__Vtableidx1];
    }
    if ((2U & Vi2c_controller_tb__ConstPool__TABLE_h65ec454a_0
         [__Vtableidx1])) {
        vlSelf->i2c_controller_tb__DOT__address = Vi2c_controller_tb__ConstPool__TABLE_h29863bc7_0
            [__Vtableidx1];
    }
    if ((4U & Vi2c_controller_tb__ConstPool__TABLE_h65ec454a_0
         [__Vtableidx1])) {
        vlSelf->i2c_controller_tb__DOT__data_word_send 
            = Vi2c_controller_tb__ConstPool__TABLE_h8646416c_0
            [__Vtableidx1];
    }
    vlSelf->i2c_controller_tb__DOT__counter = __Vdly__i2c_controller_tb__DOT__counter;
    vlSelf->i2c_controller_tb__DOT__load_word = __Vdly__i2c_controller_tb__DOT__load_word;
}

void Vi2c_controller_tb___024root___eval_nba(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vi2c_controller_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Vi2c_controller_tb___024root___eval_triggers__act(Vi2c_controller_tb___024root* vlSelf);

bool Vi2c_controller_tb___024root___eval_phase__act(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vi2c_controller_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vi2c_controller_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vi2c_controller_tb___024root___eval_phase__nba(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vi2c_controller_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_controller_tb___024root___dump_triggers__nba(Vi2c_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_controller_tb___024root___dump_triggers__act(Vi2c_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vi2c_controller_tb___024root___eval(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vi2c_controller_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/i2c_controller_tb.v", 10, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vi2c_controller_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/i2c_controller_tb.v", 10, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vi2c_controller_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vi2c_controller_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vi2c_controller_tb___024root___eval_debug_assertions(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
