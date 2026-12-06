// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Venvelope_gen_tb.h for the primary calling header

#include "Venvelope_gen_tb__pch.h"
#include "Venvelope_gen_tb___024root.h"

void Venvelope_gen_tb___024root___eval_act(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_act\n"); );
}

VL_INLINE_OPT void Venvelope_gen_tb___024root___nba_sequent__TOP__0(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___nba_sequent__TOP__0\n"); );
    // Init
    IData/*23:0*/ __Vdly__envelope_gen_tb__DOT__counter;
    __Vdly__envelope_gen_tb__DOT__counter = 0;
    CData/*5:0*/ __Vdly__envelope_gen_tb__DOT__clk_div;
    __Vdly__envelope_gen_tb__DOT__clk_div = 0;
    CData/*2:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 0;
    IData/*29:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a0;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a0 = 0;
    IData/*29:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a1;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a1 = 0;
    SData/*9:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr = 0;
    IData/*29:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul = 0;
    SData/*9:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine = 0;
    CData/*0:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = 0;
    IData/*29:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter = 0;
    CData/*2:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0;
    SData/*9:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index = 0;
    CData/*0:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable = 0;
    CData/*0:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy = 0;
    SData/*9:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i = 0;
    CData/*0:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable = 0;
    CData/*0:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy = 0;
    IData/*29:0*/ __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i = 0;
    // Body
    __Vdly__envelope_gen_tb__DOT__clk_div = vlSelf->envelope_gen_tb__DOT__clk_div;
    __Vdly__envelope_gen_tb__DOT__counter = vlSelf->envelope_gen_tb__DOT__counter;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a1 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a0 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a0;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status;
    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index;
    if ((1U & (~ (IData)(vlSelf->rst)))) {
        if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable) {
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__b1 = 0x18U;
        }
        if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable) {
            if ((0U != vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1)) {
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__b1 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1;
            }
        }
        if ((4U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))) {
            if ((2U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))) {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 0U;
            } else if ((1U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))) {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 0U;
            } else {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a0 
                    = (0x3fffffffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                                      * (0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                                   >> 0xaU))));
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a1 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rel_period;
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr 
                    = (0x3ffU & ((0U == vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter)
                                  ? (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                     >> 0xaU) : ((vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                                  >> 0xaU) 
                                                 - vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2)));
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                    = (0x3fffffffU & ((0x3fffffffU 
                                       & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                          * (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data))) 
                                      * (0x3ffU & (
                                                   ((IData)(0x190U) 
                                                    * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                   >> 0xaU))));
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine 
                    = (0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                                 >> 0x14U));
                if ((1U & ((~ (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag)) 
                           & (~ (IData)(vlSelf->envelope_gen_tb__DOT__trigger))))) {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = 1U;
                } else if ((((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag) 
                             & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                                >= VL_DIV_III(32, VL_SHIFTL_III(32,32,32, vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rel_period, 1U), (IData)(3U)))) 
                            & (IData)(vlSelf->envelope_gen_tb__DOT__trigger))) {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 1U;
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr = 0U;
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine = 0U;
                    vlSelf->envelope_gen_tb__DOT__pulse = 0U;
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter = 0U;
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index = 0U;
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = 0U;
                } else if (vlSelf->envelope_gen_tb__DOT__clk_en) {
                    if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol) {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                            = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                         + (0x1fU & 
                                            ((IData)(0x1fU) 
                                             - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div)))));
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                    } else if (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter) 
                                >= (7U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                                          >> 5U)))) {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                            = (0x3ffU & ((IData)(1U) 
                                         + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index)));
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                    } else {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter 
                            = (7U & ((IData)(1U) + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter)));
                    }
                    if ((vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                         >= vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rel_period)) {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter = 0U;
                        vlSelf->envelope_gen_tb__DOT__pulse = 0U;
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 0U;
                    } else {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                            = (0x3fffffffU & ((IData)(1U) 
                                              + vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter));
                        vlSelf->envelope_gen_tb__DOT__pulse 
                            = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign)
                                          ? ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                             - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))
                                          : ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                             + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))));
                    }
                }
            }
        } else if ((2U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))) {
            if ((1U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))) {
                if (vlSelf->envelope_gen_tb__DOT__trigger) {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine 
                        = (0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                                     >> 0x14U));
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                        = (0x3fffffffU & ((0x3fffffffU 
                                           & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                              * (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data))) 
                                          * (0x3ffU 
                                             & (((IData)(0x190U) 
                                                 * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                >> 0xaU))));
                    if (vlSelf->envelope_gen_tb__DOT__clk_en) {
                        if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol) {
                            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                                = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                             + (0x1fU 
                                                & ((IData)(0x1fU) 
                                                   - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div)))));
                            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                        } else if (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter) 
                                    >= (7U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                                              >> 5U)))) {
                            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                                = (0x3ffU & ((IData)(1U) 
                                             + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index)));
                            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                        } else {
                            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter 
                                = (7U & ((IData)(1U) 
                                         + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter)));
                        }
                        vlSelf->envelope_gen_tb__DOT__pulse 
                            = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign)
                                          ? ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                             - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))
                                          : ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                             + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))));
                    }
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr 
                        = (0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                     >> 0xaU));
                } else {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 4U;
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = 1U;
                }
            } else {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine 
                    = (0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                                 >> 0x14U));
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a0 
                    = (0x3fffffffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                                      * (0x3fffffffU 
                                         & ((0x3ffU 
                                             & ((IData)(0x3fcU) 
                                                - (0x3ffU 
                                                   & (((IData)(0x190U) 
                                                       * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                      >> 0xaU)))) 
                                            - (0x3ffU 
                                               & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                                  >> 0xaU))))));
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a1 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__dec_period;
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr 
                    = (0x3ffU & ((0U == vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter)
                                  ? ((IData)(0x3fcU) 
                                     - (0x3ffU & (((IData)(0x190U) 
                                                   * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                  >> 0xaU)))
                                  : (((IData)(0x3fcU) 
                                      - (0x3ffU & (
                                                   ((IData)(0x190U) 
                                                    * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                   >> 0xaU))) 
                                     - vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2)));
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                    = (0x3fffffffU & ((0x3fffffffU 
                                       & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                          * (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data))) 
                                      * (0x3ffU & (
                                                   ((IData)(0x190U) 
                                                    * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                   >> 0xaU))));
                if ((1U & ((~ (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag)) 
                           & (~ (IData)(vlSelf->envelope_gen_tb__DOT__trigger))))) {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = 1U;
                } else if (vlSelf->envelope_gen_tb__DOT__clk_en) {
                    if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol) {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                            = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                         + (0x1fU & 
                                            ((IData)(0x1fU) 
                                             - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div)))));
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                    } else if (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter) 
                                >= (7U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                                          >> 5U)))) {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                            = (0x3ffU & ((IData)(1U) 
                                         + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index)));
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                    } else {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter 
                            = (7U & ((IData)(1U) + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter)));
                    }
                    if ((vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                         >= vlSelf->envelope_gen_tb__DOT__env_gen__DOT__dec_period)) {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter = 0U;
                        vlSelf->envelope_gen_tb__DOT__pulse 
                            = (0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                         >> 0xaU));
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 3U;
                    } else {
                        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                            = (0x3fffffffU & ((IData)(1U) 
                                              + vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter));
                        vlSelf->envelope_gen_tb__DOT__pulse 
                            = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign)
                                          ? ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                             - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))
                                          : ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                             + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))));
                    }
                }
            }
        } else if ((1U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))) {
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine 
                = (0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                             >> 0x14U));
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a0 
                = (0x3fffffffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                                  * (0x3ffU & ((IData)(0x3fcU) 
                                               - (0x3ffU 
                                                  & (((IData)(0x190U) 
                                                      * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                     >> 0xaU))))));
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a1 
                = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__atk_period;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
                = (0x3fffffffU & ((0x3fffffffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                                  * (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data))) 
                                  * (0x3ffU & (((IData)(0x190U) 
                                                * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                               >> 0xaU))));
            if ((1U & ((~ (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag)) 
                       & (~ (IData)(vlSelf->envelope_gen_tb__DOT__trigger))))) {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = 1U;
            } else if (vlSelf->envelope_gen_tb__DOT__clk_en) {
                if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol) {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                        = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                     + (0x1fU & ((IData)(0x1fU) 
                                                 - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div)))));
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                } else if (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter) 
                            >= (7U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                                      >> 5U)))) {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index 
                        = (0x3ffU & ((IData)(1U) + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index)));
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
                } else {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter 
                        = (7U & ((IData)(1U) + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter)));
                }
                if ((vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                     >= vlSelf->envelope_gen_tb__DOT__env_gen__DOT__atk_period)) {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter = 0U;
                    vlSelf->envelope_gen_tb__DOT__pulse 
                        = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign)
                                      ? (((IData)(0x3fcU) 
                                          - (0x3ffU 
                                             & (((IData)(0x190U) 
                                                 * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                >> 0xaU))) 
                                         - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))
                                      : (((IData)(0x3fcU) 
                                          - (0x3ffU 
                                             & (((IData)(0x190U) 
                                                 * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                >> 0xaU))) 
                                         + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))));
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 2U;
                } else {
                    __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
                        = (0x3fffffffU & ((IData)(1U) 
                                          + vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter));
                    vlSelf->envelope_gen_tb__DOT__pulse 
                        = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign)
                                      ? ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                         - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))
                                      : ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr) 
                                         + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine))));
                }
            }
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr 
                = (0x3ffU & vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2);
        } else {
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine = 0U;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr = 0U;
            vlSelf->envelope_gen_tb__DOT__pulse = 0U;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter = 0U;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter = 0U;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index = 0U;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = 0U;
            if (vlSelf->envelope_gen_tb__DOT__trigger) {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status = 1U;
            }
        }
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rel_period 
            = vlSelf->envelope_gen_tb__DOT__rel;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__dec_period 
            = vlSelf->envelope_gen_tb__DOT__dec;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__atk_period 
            = vlSelf->envelope_gen_tb__DOT__atk;
    }
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_status;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__adsr;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_mul;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__pulse_counter;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_counter;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__sine_index;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign 
        = ((0x40U != (0xffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                               >> 2U))) && ((0xc0U 
                                             == (0xffU 
                                                 & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                    >> 2U))) 
                                            || (1U 
                                                & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                   >> 9U))));
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__tab_data 
        = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__sine_rom__DOT__memory
        [(0x3fU & ((0x200U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                    ? ((0x100U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                        ? ((IData)(0x100U) - (0x3fU 
                                              & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                 >> 2U)))
                        : ((0x3fU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                     >> 2U)) - (IData)(0x80U)))
                    : ((0x100U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                        ? ((IData)(0x80U) - (0x3fU 
                                             & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                >> 2U)))
                        : (0x3fU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                    >> 2U)))))];
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data 
        = ((0x40U == (0xffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                               >> 2U))) ? 0x3ffU : 
           ((0xc0U == (0xffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                >> 2U))) ? 0x3ffU : 
            ((0x200U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
              ? ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__tab_data) 
                 << 2U) : ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__tab_data) 
                           << 2U))));
    if (vlSelf->rst) {
        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable = 0U;
        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable = 0U;
        vlSelf->envelope_gen_tb__DOT__sus = 0x1f4U;
        vlSelf->envelope_gen_tb__DOT__ripple_amp = 0x3e8U;
        __Vdly__envelope_gen_tb__DOT__counter = 0U;
        vlSelf->envelope_gen_tb__DOT__trigger = 0U;
        vlSelf->envelope_gen_tb__DOT__counter = __Vdly__envelope_gen_tb__DOT__counter;
        __Vdly__envelope_gen_tb__DOT__clk_div = 0U;
        vlSelf->envelope_gen_tb__DOT__clk_en = 0U;
    } else {
        if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable) {
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable = 0U;
        } else if ((1U & ((~ (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable)) 
                          & (~ (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy))))) {
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable = 1U;
        }
        if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable) {
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable = 0U;
        } else if ((1U & ((~ (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable)) 
                          & (~ (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy))))) {
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable = 1U;
        }
        if ((0x30d40U <= vlSelf->envelope_gen_tb__DOT__counter)) {
            vlSelf->envelope_gen_tb__DOT__trigger = 0U;
        } else if ((0x1fbd0U == vlSelf->envelope_gen_tb__DOT__counter)) {
            __Vdly__envelope_gen_tb__DOT__counter = 
                (0xffffffU & ((IData)(1U) + vlSelf->envelope_gen_tb__DOT__counter));
        } else if ((0x11170U == vlSelf->envelope_gen_tb__DOT__counter)) {
            __Vdly__envelope_gen_tb__DOT__counter = 
                (0xffffffU & ((IData)(1U) + vlSelf->envelope_gen_tb__DOT__counter));
        } else if (((0x64U <= vlSelf->envelope_gen_tb__DOT__counter) 
                    & (0x3e8U >= vlSelf->envelope_gen_tb__DOT__counter))) {
            __Vdly__envelope_gen_tb__DOT__counter = 
                (0xffffffU & ((IData)(1U) + vlSelf->envelope_gen_tb__DOT__counter));
            vlSelf->envelope_gen_tb__DOT__trigger = 1U;
        } else {
            __Vdly__envelope_gen_tb__DOT__counter = 
                (0xffffffU & ((IData)(1U) + vlSelf->envelope_gen_tb__DOT__counter));
        }
        vlSelf->envelope_gen_tb__DOT__counter = __Vdly__envelope_gen_tb__DOT__counter;
        __Vdly__envelope_gen_tb__DOT__clk_div = (0x3fU 
                                                 & ((IData)(1U) 
                                                    + (IData)(vlSelf->envelope_gen_tb__DOT__clk_div)));
        vlSelf->envelope_gen_tb__DOT__clk_en = ((0x3fU 
                                                 == (IData)(vlSelf->envelope_gen_tb__DOT__clk_div))
                                                 ? 1U
                                                 : 0U);
    }
    vlSelf->envelope_gen_tb__DOT__clk_div = __Vdly__envelope_gen_tb__DOT__clk_div;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
        = (0xfffffU & ((IData)(vlSelf->envelope_gen_tb__DOT__sus) 
                       * (0x3ffU & ((IData)(0x3fcU) 
                                    - (0x3ffU & (((IData)(0x190U) 
                                                  * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                 >> 0xaU))))));
    if (vlSelf->rst) {
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2 = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done = 0U;
        vlSelf->envelope_gen_tb__DOT__rel = 0x3e8U;
        vlSelf->envelope_gen_tb__DOT__dec = 0x1f4U;
        vlSelf->envelope_gen_tb__DOT__atk = 0x3e8U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz = 0U;
        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__quotient = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__rem = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__dbz = 0U;
        __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__quotient = 0U;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__rem = 0U;
        vlSelf->envelope_gen_tb__DOT__ripple_rate = 0x64U;
    } else {
        if (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done) 
             & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid))) {
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2 
                = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__quotient;
        } else if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz) {
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2 = 0U;
        }
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done = 0U;
        if (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done) 
             & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid))) {
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div 
                = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__quotient;
        } else if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__dbz) {
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div = 0U;
        }
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done = 0U;
        if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable) {
            if ((0U == vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1)) {
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz = 1U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid = 0U;
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i = 0U;
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy = 0U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done = 1U;
            } else {
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz = 0U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid = 0U;
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i = 0U;
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy = 1U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc 
                    = (0x7fffffffU & (IData)(((QData)((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a0)) 
                                              >> 0x1dU)));
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo 
                    = (0x3ffffffeU & ((IData)((QData)((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a0))) 
                                      << 1U));
            }
        } else if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy) {
            if ((0x1dU == vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i)) {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy = 0U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done = 1U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid = 1U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__quotient 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__rem 
                    = (0x3fffffffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next 
                                      >> 1U));
            } else {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i 
                    = (0x3fffffffU & ((IData)(1U) + vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i));
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next;
            }
        }
        if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable) {
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__dbz = 0U;
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid = 0U;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i = 0U;
            __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy = 1U;
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc 
                = (1U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                         >> 9U));
            vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo 
                = (0x3feU & (0x3eU | (0x7c0U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                                                << 1U))));
        } else if (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy) {
            if ((9U == (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i))) {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy = 0U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done = 1U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid = 1U;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__quotient 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__rem 
                    = (0x3ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next) 
                                 >> 1U));
            } else {
                __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i 
                    = (0x3ffU & ((IData)(1U) + (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i)));
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next;
                vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo 
                    = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next;
            }
        }
    }
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a0 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a0;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__div_a1;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy;
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable 
        = __Vdly__envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable;
    if ((vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc 
         >= vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__b1)) {
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next 
            = (0x7fffffffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc 
                              - vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__b1));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_ha97217b9__0 
            = ((0x7ffffffeU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next 
                               << 1U)) | (1U & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo 
                                                >> 0x1dU)));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next 
            = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_ha97217b9__0;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_hb4d0b668__0 
            = (1U | (0x3ffffffeU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo 
                                    << 1U)));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next 
            = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_hb4d0b668__0;
    } else {
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next 
            = (0x7fffffffU & (IData)((0x7fffffffULL 
                                      & (VL_SHIFTL_QQI(61,61,32, 
                                                       (((QData)((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc)) 
                                                         << 0x1eU) 
                                                        | (QData)((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo))), 1U) 
                                         >> 0x1eU))));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next 
            = (0x3fffffffU & (IData)((0x1fffffffffffffffULL 
                                      & VL_SHIFTL_QQI(61,61,32, 
                                                      (((QData)((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc)) 
                                                        << 0x1eU) 
                                                       | (QData)((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo))), 1U))));
    }
    if (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc) 
         >= (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__b1))) {
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next 
            = (0x7ffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc) 
                         - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__b1)));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_ha2f50f93__0 
            = ((0x7feU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next) 
                          << 1U)) | (1U & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo) 
                                           >> 9U)));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next 
            = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_ha2f50f93__0;
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_h8bc3b13f__0 
            = (1U | (0x3feU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo) 
                               << 1U)));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next 
            = vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_h8bc3b13f__0;
    } else {
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next 
            = (0x7ffU & (VL_SHIFTL_III(21,21,32, (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc) 
                                                   << 0xaU) 
                                                  | (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo)), 1U) 
                         >> 0xaU));
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next 
            = (0x3ffU & VL_SHIFTL_III(21,21,32, (((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc) 
                                                  << 0xaU) 
                                                 | (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo)), 1U));
    }
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol 
        = (1U & (~ (IData)((0x300U == (0x300U & (IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate))))));
}

void Venvelope_gen_tb___024root___eval_nba(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Venvelope_gen_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
    }
}

void Venvelope_gen_tb___024root___eval_triggers__act(Venvelope_gen_tb___024root* vlSelf);

bool Venvelope_gen_tb___024root___eval_phase__act(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Venvelope_gen_tb___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Venvelope_gen_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Venvelope_gen_tb___024root___eval_phase__nba(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Venvelope_gen_tb___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Venvelope_gen_tb___024root___dump_triggers__nba(Venvelope_gen_tb___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Venvelope_gen_tb___024root___dump_triggers__act(Venvelope_gen_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Venvelope_gen_tb___024root___eval(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Venvelope_gen_tb___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb/envelope_gen_tb.v", 10, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Venvelope_gen_tb___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb/envelope_gen_tb.v", 10, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Venvelope_gen_tb___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Venvelope_gen_tb___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Venvelope_gen_tb___024root___eval_debug_assertions(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_debug_assertions\n"); );
    // Body
    if (VL_UNLIKELY((vlSelf->clk & 0xfeU))) {
        Verilated::overWidthError("clk");}
    if (VL_UNLIKELY((vlSelf->rst & 0xfeU))) {
        Verilated::overWidthError("rst");}
}
#endif  // VL_DEBUG
