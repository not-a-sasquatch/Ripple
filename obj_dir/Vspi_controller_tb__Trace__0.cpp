// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vspi_controller_tb__Syms.h"


void Vspi_controller_tb___024root__trace_chg_0_sub_0(Vspi_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vspi_controller_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root__trace_chg_0\n"); );
    // Init
    Vspi_controller_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vspi_controller_tb___024root*>(voidSelf);
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vspi_controller_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vspi_controller_tb___024root__trace_chg_0_sub_0(Vspi_controller_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgSData(oldp+0,(vlSelf->spi_controller_tb__DOT__counter),16);
        bufp->chgBit(oldp+1,(vlSelf->spi_controller_tb__DOT__data_i));
        bufp->chgBit(oldp+2,((1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs)))));
        bufp->chgBit(oldp+3,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk));
        bufp->chgSData(oldp+4,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk_cnt),16);
        bufp->chgBit(oldp+5,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__process_next_word));
        bufp->chgBit(oldp+6,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__processing_word));
        bufp->chgBit(oldp+7,((0U != (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status))));
        bufp->chgBit(oldp+8,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__word_done));
        bufp->chgBit(oldp+9,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__transaction_done));
        bufp->chgBit(oldp+10,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ready));
        bufp->chgCData(oldp+11,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_status),5);
        bufp->chgSData(oldp+12,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__delay_clk_cnt),16);
        bufp->chgSData(oldp+13,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch0_word_sync),10);
        bufp->chgSData(oldp+14,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch1_word_sync),10);
        bufp->chgSData(oldp+15,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch2_word_sync),10);
        bufp->chgSData(oldp+16,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch3_word_sync),10);
        bufp->chgSData(oldp+17,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch4_word_sync),10);
        bufp->chgSData(oldp+18,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__ch5_word_sync),10);
        bufp->chgBit(oldp+19,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__peripheral));
        bufp->chgSData(oldp+20,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_rcv),12);
        bufp->chgCData(oldp+21,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__data_word_send),5);
        bufp->chgBit(oldp+22,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_cs));
        bufp->chgBit(oldp+23,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__activate_sclk));
        bufp->chgBit(oldp+24,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__ignore_first_edge));
        bufp->chgBit(oldp+25,(((~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay)) 
                               & (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk))));
        bufp->chgBit(oldp+26,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__falling_sclk_edge));
        bufp->chgBit(oldp+27,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__process_next_word_latch));
        bufp->chgBit(oldp+28,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__sclk_delay));
        bufp->chgCData(oldp+29,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__spi_status),3);
        bufp->chgCData(oldp+30,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_send),5);
        bufp->chgCData(oldp+31,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__counter_word_rcv),5);
        bufp->chgBit(oldp+32,((1U & (~ (IData)(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_clk)))));
        bufp->chgIData(oldp+33,(vlSelf->spi_controller_tb__DOT__spi_cntr__DOT__spi_ADC__DOT__bit_counter),32);
    }
    bufp->chgBit(oldp+34,(vlSelf->clk));
    bufp->chgBit(oldp+35,(vlSelf->rst));
    bufp->chgBit(oldp+36,(vlSelf->sclk_o));
    bufp->chgBit(oldp+37,(vlSelf->cs_A));
    bufp->chgBit(oldp+38,(vlSelf->cs_B));
    bufp->chgBit(oldp+39,(vlSelf->data_o));
    bufp->chgSData(oldp+40,(vlSelf->ch0_word),10);
    bufp->chgSData(oldp+41,(vlSelf->ch1_word),10);
    bufp->chgSData(oldp+42,(vlSelf->ch2_word),10);
    bufp->chgSData(oldp+43,(vlSelf->ch3_word),10);
    bufp->chgSData(oldp+44,(vlSelf->ch4_word),10);
    bufp->chgSData(oldp+45,(vlSelf->ch5_word),10);
    bufp->chgBit(oldp+46,(vlSelf->valid));
}

void Vspi_controller_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root__trace_cleanup\n"); );
    // Init
    Vspi_controller_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vspi_controller_tb___024root*>(voidSelf);
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
