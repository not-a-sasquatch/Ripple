// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vi2c_controller_tb.h for the primary calling header

#include "Vi2c_controller_tb__pch.h"
#include "Vi2c_controller_tb___024root.h"

VL_ATTR_COLD void Vi2c_controller_tb___024root___eval_static(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vi2c_controller_tb___024root___eval_initial(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void Vi2c_controller_tb___024root___eval_final(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_controller_tb___024root___dump_triggers__stl(Vi2c_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vi2c_controller_tb___024root___eval_phase__stl(Vi2c_controller_tb___024root* vlSelf);

VL_ATTR_COLD void Vi2c_controller_tb___024root___eval_settle(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_settle\n"); );
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelf->__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY((0x64U < __VstlIterCount))) {
#ifdef VL_DEBUG
            Vi2c_controller_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/i2c_controller_tb.v", 10, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vi2c_controller_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_controller_tb___024root___dump_triggers__stl(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vi2c_controller_tb___024root___stl_sequent__TOP__0(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge 
        = ((~ (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_delay)) 
           & ((IData)(vlSelf->i2c_controller_tb__DOT__slc_counter) 
              >> 4U));
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge 
        = ((~ ((IData)(vlSelf->i2c_controller_tb__DOT__slc_counter) 
               >> 4U)) & (IData)(vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_delay));
}

VL_ATTR_COLD void Vi2c_controller_tb___024root___eval_stl(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vi2c_controller_tb___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vi2c_controller_tb___024root___eval_triggers__stl(Vi2c_controller_tb___024root* vlSelf);

VL_ATTR_COLD bool Vi2c_controller_tb___024root___eval_phase__stl(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vi2c_controller_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vi2c_controller_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_controller_tb___024root___dump_triggers__act(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VactTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_controller_tb___024root___dump_triggers__nba(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vi2c_controller_tb___024root___ctor_var_reset(Vi2c_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_controller_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__counter = VL_RAND_RESET_I(16);
    vlSelf->i2c_controller_tb__DOT__enable = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__slc_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_controller_tb__DOT__word_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_controller_tb__DOT__load_word = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__address = VL_RAND_RESET_I(8);
    vlSelf->i2c_controller_tb__DOT__data_word_send = VL_RAND_RESET_I(8);
    vlSelf->i2c_controller_tb__DOT__data_word_rcv = VL_RAND_RESET_I(8);
    vlSelf->i2c_controller_tb__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__word_done = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__transaction_done = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__fail = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__wr_enable = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_enable = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__sda_o = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_o = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__scl_delay = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__rising_scl_edge = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__falling_scl_edge = VL_RAND_RESET_I(1);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_status = VL_RAND_RESET_I(4);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__bit_counter = VL_RAND_RESET_I(6);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__word_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__delay_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__stop_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_addr_word_send = VL_RAND_RESET_I(9);
    vlSelf->i2c_controller_tb__DOT__i2c_cntr__DOT__i2c_data_word_send = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
