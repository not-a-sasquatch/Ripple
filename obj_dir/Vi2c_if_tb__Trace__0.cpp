// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vi2c_if_tb__Syms.h"


void Vi2c_if_tb___024root__trace_chg_0_sub_0(Vi2c_if_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vi2c_if_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root__trace_chg_0\n"); );
    // Init
    Vi2c_if_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vi2c_if_tb___024root*>(voidSelf);
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vi2c_if_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vi2c_if_tb___024root__trace_chg_0_sub_0(Vi2c_if_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY(vlSelf->__Vm_traceActivity[1U])) {
        bufp->chgCData(oldp+0,(vlSelf->i2c_if_tb__DOT__sine_index),8);
        bufp->chgSData(oldp+1,(vlSelf->i2c_if_tb__DOT__rom_data),12);
        bufp->chgCData(oldp+2,(vlSelf->i2c_if_tb__DOT__sine_counter),6);
        bufp->chgBit(oldp+3,(((0x40U != (IData)(vlSelf->i2c_if_tb__DOT__sine_index)) 
                              && ((0xc0U == (IData)(vlSelf->i2c_if_tb__DOT__sine_index)) 
                                  || (1U & ((IData)(vlSelf->i2c_if_tb__DOT__sine_index) 
                                            >> 7U))))));
        bufp->chgCData(oldp+4,(vlSelf->i2c_if_tb__DOT__scl_counter),5);
        bufp->chgBit(oldp+5,((1U & ((IData)(vlSelf->i2c_if_tb__DOT__scl_counter) 
                                    >> 4U))));
        bufp->chgBit(oldp+6,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_o));
        bufp->chgBit(oldp+7,((1U & ((~ (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable)) 
                                    | (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o)))));
        bufp->chgBit(oldp+8,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__enable));
        bufp->chgCData(oldp+9,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__num_word_send),5);
        bufp->chgCData(oldp+10,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__address),7);
        bufp->chgCData(oldp+11,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_send),8);
        bufp->chgCData(oldp+12,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__data_word_rcv),8);
        bufp->chgSData(oldp+13,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__pulse_int),12);
        bufp->chgCData(oldp+14,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__status),4);
        bufp->chgSData(oldp+15,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__delayCnt),10);
        bufp->chgBit(oldp+16,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__load_word));
        bufp->chgBit(oldp+17,((0U != (IData)(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status))));
        bufp->chgBit(oldp+18,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__valid));
        bufp->chgBit(oldp+19,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__word_done));
        bufp->chgBit(oldp+20,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__transaction_done));
        bufp->chgBit(oldp+21,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__fail));
        bufp->chgBit(oldp+22,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__wr_enable));
        bufp->chgBit(oldp+23,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_enable));
        bufp->chgBit(oldp+24,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__sda_o));
        bufp->chgBit(oldp+25,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__scl_delay));
        bufp->chgBit(oldp+26,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__rising_scl_edge));
        bufp->chgBit(oldp+27,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__falling_scl_edge));
        bufp->chgCData(oldp+28,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_status),4);
        bufp->chgCData(oldp+29,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__bit_counter),6);
        bufp->chgCData(oldp+30,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__word_counter),5);
        bufp->chgCData(oldp+31,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__delay_counter),5);
        bufp->chgCData(oldp+32,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__stop_counter),5);
        bufp->chgCData(oldp+33,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_addr_word_send),8);
        bufp->chgCData(oldp+34,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__i2c_cntr__DOT__i2c_data_word_send),8);
        bufp->chgCData(oldp+35,((0x3fU & ((0x40U & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                           ? ((0x80U 
                                               & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                               ? ((IData)(0x100U) 
                                                  - 
                                                  (0x3fU 
                                                   & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)))
                                               : ((0x3fU 
                                                   & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)) 
                                                  - (IData)(0x80U)))
                                           : ((0x80U 
                                               & (IData)(vlSelf->i2c_if_tb__DOT__sine_index))
                                               ? ((IData)(0x80U) 
                                                  - 
                                                  (0x3fU 
                                                   & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)))
                                               : (0x3fU 
                                                  & (IData)(vlSelf->i2c_if_tb__DOT__sine_index)))))),6);
        bufp->chgCData(oldp+36,(vlSelf->i2c_if_tb__DOT__sine_table_inst__DOT__tab_data),8);
        bufp->chgCData(oldp+37,((3U & ((IData)(vlSelf->i2c_if_tb__DOT__sine_index) 
                                       >> 6U))),2);
    }
    bufp->chgBit(oldp+38,(vlSelf->clk));
    bufp->chgBit(oldp+39,(vlSelf->rst));
    bufp->chgBit(oldp+40,(vlSelf->i2c_if_tb__DOT__i2c_cntr__DOT__ready));
}

void Vi2c_if_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vi2c_if_tb___024root__trace_cleanup\n"); );
    // Init
    Vi2c_if_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vi2c_if_tb___024root*>(voidSelf);
    Vi2c_if_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
}
