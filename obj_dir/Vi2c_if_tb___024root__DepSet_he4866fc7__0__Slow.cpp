// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vi2c_if_tb.h for the primary calling header

#include "Vi2c_if_tb__pch.h"
#include "Vi2c_if_tb___024root.h"

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_static(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_static\n"); );
}

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_initial__TOP(Vi2c_if_tb___024root* vlSelf);

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_initial(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_initial\n"); );
    // Body
    Vi2c_if_tb___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_initial__TOP(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_initial__TOP\n"); );
    // Init
    VlWide<6>/*191:0*/ __Vtemp_1;
    // Body
    VL_WRITEF("Creating rom_async from init file 'src/sine_table_64x8.mem'.\n");
    __Vtemp_1[0U] = 0x2e6d656dU;
    __Vtemp_1[1U] = 0x36347838U;
    __Vtemp_1[2U] = 0x626c655fU;
    __Vtemp_1[3U] = 0x655f7461U;
    __Vtemp_1[4U] = 0x2f73696eU;
    __Vtemp_1[5U] = 0x737263U;
    VL_READMEM_N(true, 8, 64, 0, VL_CVT_PACK_STR_NW(6, __Vtemp_1)
                 ,  &(vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__sine_rom__DOT__memory)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_final(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__stl(Vi2c_if_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vi2c_if_tb___024root___eval_phase__stl(Vi2c_if_tb___024root* vlSelf);

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_settle(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_settle\n"); );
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
            Vi2c_if_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/i2c_if_tb.v", 11, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vi2c_if_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__stl(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vi2c_if_tb___024root___stl_sequent__TOP__0(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge 
        = ((~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay)) 
           & ((IData)(vlSelf->i2c_if_tb__DOT__scl_counter) 
              >> 4U));
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge 
        = ((~ ((IData)(vlSelf->i2c_if_tb__DOT__scl_counter) 
               >> 4U)) & (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay));
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__ready = 
        ((~ (IData)(vlSelf->rst)) & ((~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done)) 
                                     & (0U == (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))));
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
    vlSelf->i2c_if_tb__DOT__rom_data = ((0x40U == (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                         ? 0xfffU : 
                                        ((0xc0U == (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                          ? 0xfffU : 
                                         ((0x80U & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                           ? ((IData)(vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__tab_data) 
                                              << 4U)
                                           : ((IData)(vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__tab_data) 
                                              << 4U))));
}

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_stl(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Vi2c_if_tb___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Vi2c_if_tb___024root___eval_triggers__stl(Vi2c_if_tb___024root* vlSelf);

VL_ATTR_COLD bool Vi2c_if_tb___024root___eval_phase__stl(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vi2c_if_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Vi2c_if_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__ico(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VicoTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__act(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void Vi2c_if_tb___024root___dump_triggers__nba(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vi2c_if_tb___024root___ctor_var_reset(Vi2c_if_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__sine_index = VL_RAND_RESET_I(8);
    vlSelf->i2c_if_tb__DOT__rom_data = VL_RAND_RESET_I(12);
    vlSelf->i2c_if_tb__DOT__sine_counter = VL_RAND_RESET_I(6);
    vlSelf->i2c_if_tb__DOT__scl_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_if_tb__DOT__load_word = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__address = VL_RAND_RESET_I(8);
    vlSelf->i2c_if_tb__DOT__data_word_send = VL_RAND_RESET_I(8);
    vlSelf->i2c_if_tb__DOT__data_word_rcv = VL_RAND_RESET_I(8);
    vlSelf->i2c_if_tb__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__tab_data = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__sine_rom__DOT__memory[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__ready = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send = VL_RAND_RESET_I(5);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address = VL_RAND_RESET_I(7);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send = VL_RAND_RESET_I(8);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_rcv = VL_RAND_RESET_I(8);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int = VL_RAND_RESET_I(12);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status = VL_RAND_RESET_I(4);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt = VL_RAND_RESET_I(10);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__load_word = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__word_done = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__fail = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_o = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge = VL_RAND_RESET_I(1);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status = VL_RAND_RESET_I(4);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter = VL_RAND_RESET_I(6);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter = VL_RAND_RESET_I(5);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send = VL_RAND_RESET_I(8);
    vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send = VL_RAND_RESET_I(8);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
