// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Venvelope_gen_tb__Syms.h"


void Venvelope_gen_tb___024root__trace_chg_0_sub_0(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Venvelope_gen_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_chg_0\n"); );
    // Init
    Venvelope_gen_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Venvelope_gen_tb___024root*>(voidSelf);
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Venvelope_gen_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Venvelope_gen_tb___024root__trace_chg_0_sub_0(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgSData(oldp+0,(vlSelf->envelope_gen_tb__DOT__atk),10);
        bufp->chgSData(oldp+1,(vlSelf->envelope_gen_tb__DOT__dec),10);
        bufp->chgSData(oldp+2,(vlSelf->envelope_gen_tb__DOT__sus),10);
        bufp->chgSData(oldp+3,(vlSelf->envelope_gen_tb__DOT__rel),10);
        bufp->chgSData(oldp+4,(vlSelf->envelope_gen_tb__DOT__ripple_amp),10);
        bufp->chgSData(oldp+5,(vlSelf->envelope_gen_tb__DOT__ripple_rate),10);
        bufp->chgSData(oldp+6,(vlSelf->envelope_gen_tb__DOT__pulse),10);
        bufp->chgIData(oldp+7,(vlSelf->envelope_gen_tb__DOT__counter),24);
        bufp->chgBit(oldp+8,(vlSelf->envelope_gen_tb__DOT__trigger));
        bufp->chgCData(oldp+9,(vlSelf->envelope_gen_tb__DOT__clk_div),6);
        bufp->chgBit(oldp+10,(vlSelf->envelope_gen_tb__DOT__clk_en));
        bufp->chgBit(oldp+11,((0U != (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))));
        bufp->chgSData(oldp+12,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index),10);
        bufp->chgSData(oldp+13,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data),10);
        bufp->chgBit(oldp+14,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign));
        bufp->chgCData(oldp+15,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter),3);
        bufp->chgCData(oldp+16,((7U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                                       >> 5U))),3);
        bufp->chgCData(oldp+17,((0x1fU & ((IData)(0x1fU) 
                                          - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div)))),5);
        bufp->chgSData(oldp+18,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div),10);
        bufp->chgBit(oldp+19,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol));
        bufp->chgIData(oldp+20,((0xfffffU & ((IData)(0x190U) 
                                             * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)))),20);
        bufp->chgSData(oldp+21,((0x3ffU & (((IData)(0x190U) 
                                            * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                           >> 0xaU))),10);
        bufp->chgSData(oldp+22,((0x3ffU & ((IData)(0x3fcU) 
                                           - (0x3ffU 
                                              & (((IData)(0x190U) 
                                                  * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                                 >> 0xaU))))),10);
        bufp->chgIData(oldp+23,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul),30);
        bufp->chgIData(oldp+24,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter),30);
        bufp->chgSData(oldp+25,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr),10);
        bufp->chgSData(oldp+26,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine),10);
        bufp->chgIData(oldp+27,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__atk_period),30);
        bufp->chgIData(oldp+28,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__dec_period),30);
        bufp->chgIData(oldp+29,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rel_period),30);
        bufp->chgIData(oldp+30,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul),20);
        bufp->chgSData(oldp+31,((0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                           >> 0xaU))),10);
        bufp->chgIData(oldp+32,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a0),30);
        bufp->chgIData(oldp+33,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1),30);
        bufp->chgIData(oldp+34,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2),30);
        bufp->chgCData(oldp+35,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status),3);
        bufp->chgBit(oldp+36,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag));
        bufp->chgBit(oldp+37,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable));
        bufp->chgBit(oldp+38,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy));
        bufp->chgBit(oldp+39,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done));
        bufp->chgBit(oldp+40,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid));
        bufp->chgBit(oldp+41,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz));
        bufp->chgIData(oldp+42,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__quotient),30);
        bufp->chgIData(oldp+43,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__rem),30);
        bufp->chgIData(oldp+44,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__b1),30);
        bufp->chgIData(oldp+45,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo),30);
        bufp->chgIData(oldp+46,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next),30);
        bufp->chgIData(oldp+47,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc),31);
        bufp->chgIData(oldp+48,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next),31);
        bufp->chgIData(oldp+49,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i),30);
        bufp->chgSData(oldp+50,((0x1fU | (0x3e0U & (IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate)))),10);
        bufp->chgBit(oldp+51,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable));
        bufp->chgBit(oldp+52,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy));
        bufp->chgBit(oldp+53,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done));
        bufp->chgBit(oldp+54,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid));
        bufp->chgBit(oldp+55,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__dbz));
        bufp->chgSData(oldp+56,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__quotient),10);
        bufp->chgSData(oldp+57,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__rem),10);
        bufp->chgSData(oldp+58,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__b1),10);
        bufp->chgSData(oldp+59,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo),10);
        bufp->chgSData(oldp+60,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next),10);
        bufp->chgSData(oldp+61,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc),11);
        bufp->chgSData(oldp+62,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next),11);
        bufp->chgSData(oldp+63,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i),10);
        bufp->chgCData(oldp+64,((0xffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                          >> 2U))),8);
        bufp->chgCData(oldp+65,((0x3fU & ((0x200U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                                           ? ((0x100U 
                                               & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                                               ? ((IData)(0x100U) 
                                                  - 
                                                  (0x3fU 
                                                   & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                      >> 2U)))
                                               : ((0x3fU 
                                                   & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                      >> 2U)) 
                                                  - (IData)(0x80U)))
                                           : ((0x100U 
                                               & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                                               ? ((IData)(0x80U) 
                                                  - 
                                                  (0x3fU 
                                                   & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                      >> 2U)))
                                               : (0x3fU 
                                                  & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                     >> 2U)))))),6);
        bufp->chgCData(oldp+66,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__tab_data),8);
        bufp->chgCData(oldp+67,((3U & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                       >> 8U))),2);
    }
    bufp->chgBit(oldp+68,(vlSelf->clk));
    bufp->chgBit(oldp+69,(vlSelf->rst));
}

void Venvelope_gen_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_cleanup\n"); );
    // Init
    Venvelope_gen_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Venvelope_gen_tb___024root*>(voidSelf);
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
