// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vspi_controller_tb.h for the primary calling header

#include "Vspi_controller_tb__pch.h"
#include "Vspi_controller_tb__Syms.h"
#include "Vspi_controller_tb___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vspi_controller_tb___024root___dump_triggers__act(Vspi_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG

void Vspi_controller_tb___024root___eval_triggers__act(Vspi_controller_tb___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vspi_controller_tb___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, ((IData)(vlSelf->clk) 
                                     & (~ (IData)(vlSelf->__Vtrigprevexpr___TOP__clk__0))));
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = vlSelf->clk;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vspi_controller_tb___024root___dump_triggers__act(vlSelf);
    }
#endif
}
