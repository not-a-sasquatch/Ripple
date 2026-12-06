// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Venvelope_gen_tb.h for the primary calling header

#include "Venvelope_gen_tb__pch.h"
#include "Venvelope_gen_tb___024root.h"

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_static(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_static\n"); );
}

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_initial__TOP(Venvelope_gen_tb___024root* vlSelf);

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_initial(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_initial\n"); );
    // Body
    Venvelope_gen_tb___024root___eval_initial__TOP(vlSelf);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
}

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_initial__TOP(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_initial__TOP\n"); );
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
                 ,  &(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__sine_rom__DOT__memory)
                 , 0, ~0ULL);
}

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_final(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_final\n"); );
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Venvelope_gen_tb___024root___dump_triggers__stl(Venvelope_gen_tb___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Venvelope_gen_tb___024root___eval_phase__stl(Venvelope_gen_tb___024root* vlSelf);

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_settle(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_settle\n"); );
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
            Venvelope_gen_tb___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("tb/envelope_gen_tb.v", 10, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Venvelope_gen_tb___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelf->__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Venvelope_gen_tb___024root___dump_triggers__stl(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VstlTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Venvelope_gen_tb___024root___stl_sequent__TOP__0(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___stl_sequent__TOP__0\n"); );
    // Body
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign 
        = ((0x40U != (0xffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                               >> 2U))) && ((0xc0U 
                                             == (0xffU 
                                                 & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                    >> 2U))) 
                                            || (1U 
                                                & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                   >> 9U))));
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol 
        = (1U & (~ (IData)((0x300U == (0x300U & (IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate))))));
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
        = (0xfffffU & ((IData)(vlSelf->envelope_gen_tb__DOT__sus) 
                       * (0x3ffU & ((IData)(0x3fcU) 
                                    - (0x3ffU & (((IData)(0x190U) 
                                                  * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                 >> 0xaU))))));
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
}

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_stl(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_stl\n"); );
    // Body
    if ((1ULL & vlSelf->__VstlTriggered.word(0U))) {
        Venvelope_gen_tb___024root___stl_sequent__TOP__0(vlSelf);
        vlSelf->__Vm_traceActivity[1U] = 1U;
        vlSelf->__Vm_traceActivity[0U] = 1U;
    }
}

VL_ATTR_COLD void Venvelope_gen_tb___024root___eval_triggers__stl(Venvelope_gen_tb___024root* vlSelf);

VL_ATTR_COLD bool Venvelope_gen_tb___024root___eval_phase__stl(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___eval_phase__stl\n"); );
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Venvelope_gen_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelf->__VstlTriggered.any();
    if (__VstlExecute) {
        Venvelope_gen_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Venvelope_gen_tb___024root___dump_triggers__act(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___dump_triggers__act\n"); );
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
VL_ATTR_COLD void Venvelope_gen_tb___024root___dump_triggers__nba(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___dump_triggers__nba\n"); );
    // Body
    if ((1U & (~ (IData)(vlSelf->__VnbaTriggered.any())))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Venvelope_gen_tb___024root___ctor_var_reset(Venvelope_gen_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root___ctor_var_reset\n"); );
    // Body
    vlSelf->clk = VL_RAND_RESET_I(1);
    vlSelf->rst = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__atk = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__dec = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__sus = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__rel = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__ripple_amp = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__ripple_rate = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__pulse = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__counter = VL_RAND_RESET_I(24);
    vlSelf->envelope_gen_tb__DOT__trigger = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__clk_div = VL_RAND_RESET_I(6);
    vlSelf->envelope_gen_tb__DOT__clk_en = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter = VL_RAND_RESET_I(3);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__atk_period = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__dec_period = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rel_period = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul = VL_RAND_RESET_I(20);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a0 = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1 = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2 = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status = VL_RAND_RESET_I(3);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__tab_data = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__sine_rom__DOT__memory[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__dbz = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__quotient = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__rem = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__b1 = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc = VL_RAND_RESET_I(11);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next = VL_RAND_RESET_I(11);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_ha2f50f93__0 = VL_RAND_RESET_I(11);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT____Vconcswap_1_h8bc3b13f__0 = VL_RAND_RESET_I(10);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz = VL_RAND_RESET_I(1);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__quotient = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__rem = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__b1 = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc = VL_RAND_RESET_I(31);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next = VL_RAND_RESET_I(31);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i = VL_RAND_RESET_I(30);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_ha97217b9__0 = VL_RAND_RESET_I(31);
    vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT____Vconcswap_1_hb4d0b668__0 = VL_RAND_RESET_I(30);
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
