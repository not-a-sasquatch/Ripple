// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vspi_controller_tb.h for the primary calling header

#include "Vspi_controller_tb__pch.h"
#include "Vspi_controller_tb___024root.h"

VL_ATTR_COLD void Vspi_controller_tb___024root___eval_static(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vspi_controller_tb___024root___eval_initial(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_initial\n"); );
    // Body
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void Vspi_controller_tb___024root___eval_final(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vspi_controller_tb___024root___dump_triggers__stl(Vspi_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vspi_controller_tb___024root___eval_phase__stl(Vspi_controller_tb___024root* vlSelf);

VL_ATTR_COLD void Vspi_controller_tb___024root___eval_settle(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_settle\n"); );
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
            Vspi_controller_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/spi_controller_tb.v", 10, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vspi_controller_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vspi_controller_tb___024root___dump_triggers__stl(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vspi_controller_tb___024root___stl_sequent__TOP__0(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__cs 
        = (1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs)));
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
    vlSelf->sclk_o = ((IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk) 
                      & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk));
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__falling_sclk_edge 
        = ((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk)) 
           & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay));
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
}

VL_ATTR_COLD void Vspi_controller_tb___024root___eval_stl(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vspi_controller_tb___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vspi_controller_tb___024root___eval_triggers__stl(Vspi_controller_tb___024root* vlSelf);

VL_ATTR_COLD bool Vspi_controller_tb___024root___eval_phase__stl(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vspi_controller_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vspi_controller_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vspi_controller_tb___024root___dump_triggers__act(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void Vspi_controller_tb___024root___dump_triggers__nba(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vspi_controller_tb___024root___ctor_var_reset(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->sclk_o = VL_RAND_RESET_I(1);
    vlSelf->cs_A = VL_RAND_RESET_I(1);
    vlSelf->cs_B = VL_RAND_RESET_I(1);
    vlSelf->data_o = VL_RAND_RESET_I(1);
    vlSelf->ch0_word = VL_RAND_RESET_I(10);
    vlSelf->ch1_word = VL_RAND_RESET_I(10);
    vlSelf->ch2_word = VL_RAND_RESET_I(10);
    vlSelf->ch3_word = VL_RAND_RESET_I(10);
    vlSelf->ch4_word = VL_RAND_RESET_I(10);
    vlSelf->ch5_word = VL_RAND_RESET_I(10);
    vlSelf->valid = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__counter = VL_RAND_RESET_I(16);
    vlSelf->spi_controller_tb__DOT__data_i = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt = VL_RAND_RESET_I(16);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__word_done = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status = VL_RAND_RESET_I(5);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt = VL_RAND_RESET_I(16);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync = VL_RAND_RESET_I(10);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync = VL_RAND_RESET_I(10);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync = VL_RAND_RESET_I(10);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync = VL_RAND_RESET_I(10);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync = VL_RAND_RESET_I(10);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync = VL_RAND_RESET_I(10);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv = VL_RAND_RESET_I(12);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_send = VL_RAND_RESET_I(5);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__ignore_first_edge = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__falling_sclk_edge = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status = VL_RAND_RESET_I(3);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send = VL_RAND_RESET_I(5);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv = VL_RAND_RESET_I(5);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__cs = VL_RAND_RESET_I(1);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter = VL_RAND_RESET_I(32);
    vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT____Vlvbound_ha6e22cd0__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
