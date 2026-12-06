// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Venvelope_gen_tb__Syms.h"


VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_init_sub__TOP__0(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_init_sub__TOP__0\n"); );
    // Init
    const int c = vlSymsp->__Vm_baseCode;
    // Body
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("envelope_gen_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"atk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+2,0,"dec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+3,0,"sus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+4,0,"rel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+5,0,"ripple_amp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+6,0,"ripple_rate",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+7,0,"pulse",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+8,0,"counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 23,0);
    tracep->declBit(c+9,0,"trigger",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+10,0,"clk_div",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBit(c+11,0,"clk_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("env_gen", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+70,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+11,0,"clk_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+9,0,"trigger",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+72,0,"retrigger_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1,0,"atk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+2,0,"dec",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+3,0,"sus",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+4,0,"rel",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+5,0,"ripple_amp",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+6,0,"ripple_rate",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+12,0,"running",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+7,0,"pulse",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+73,0,"SIG_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"ROM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"ROM_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+76,0,"ROM_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 183,0);
    tracep->declBus(c+75,0,"ADDRW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+13,0,"sine_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+14,0,"rom_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+15,0,"sine_sign",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+16,0,"sine_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+17,0,"sine_delay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+18,0,"sine_delta",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+19,0,"sine_delta_div",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+20,0,"sine_delay_pol",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+82,0,"sine_scale",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+21,0,"sine_div",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+22,0,"sine_max",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+23,0,"atk_max",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+24,0,"sine_mul",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+25,0,"pulse_counter",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+26,0,"adsr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+27,0,"sine",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+28,0,"atk_period",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+83,0,"atk_scale",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+84,0,"atk_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+29,0,"dec_period",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+83,0,"dec_scale",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+84,0,"dec_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+30,0,"rel_period",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+83,0,"rel_scale",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+84,0,"rel_offset",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+31,0,"sus_mul",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 19,0);
    tracep->declBus(c+32,0,"sus_mul_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+33,0,"div_a0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+34,0,"div_a1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+35,0,"div_a2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+36,0,"pulse_status",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+85,0,"idle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+86,0,"attack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+87,0,"decay",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+88,0,"sustain",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+89,0,"releas",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+37,0,"retrigger_flag",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("divider_a", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+73,0,"DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+33,0,"input0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+34,0,"input1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+35,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBit(c+38,0,"enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"dbz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+43,0,"quotient",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+44,0,"rem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->pushPrefix("divider", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+73,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+38,0,"enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"dbz",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+33,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+34,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+43,0,"quotient",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+44,0,"rem",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+45,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+46,0,"quo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+47,0,"quo_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->declBus(c+48,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 30,0);
    tracep->declBus(c+49,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 30,0);
    tracep->declBus(c+50,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 29,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("divider_sine", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"input0",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+90,0,"input1",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+19,0,"result",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+52,0,"enable",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+54,0,"done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"dbz",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+57,0,"quotient",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+58,0,"rem",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->pushPrefix("divider", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+70,0,"rst",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+69,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+52,0,"enable",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+53,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+54,0,"done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+55,0,"valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+56,0,"dbz",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+51,0,"a",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+90,0,"b",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+57,0,"quotient",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+58,0,"rem",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+59,0,"b1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+60,0,"quo",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+61,0,"quo_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBus(c+62,0,"acc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->declBus(c+63,0,"acc_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 10,0);
    tracep->declBus(c+64,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("sine_table_inst", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+71,0,"DATA_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"ROM_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+75,0,"ROM_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+76,0,"ROM_FILE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 183,0);
    tracep->declBus(c+75,0,"ADDRW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"id",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+14,0,"data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 9,0);
    tracep->declBit(c+15,0,"sign",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+66,0,"tab_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+67,0,"tab_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+68,0,"quad",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->pushPrefix("sine_rom", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+75,0,"WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+74,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+76,0,"INIT_F",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 183,0);
    tracep->declBus(c+91,0,"ADDRW",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"addr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+67,0,"data",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_init_top(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_init_top\n"); );
    // Body
    Venvelope_gen_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Venvelope_gen_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Venvelope_gen_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_register(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd* tracep) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_register\n"); );
    // Body
    tracep->addConstCb(&Venvelope_gen_tb___024root__trace_const_0, 0U, vlSelf);
    tracep->addFullCb(&Venvelope_gen_tb___024root__trace_full_0, 0U, vlSelf);
    tracep->addChgCb(&Venvelope_gen_tb___024root__trace_chg_0, 0U, vlSelf);
    tracep->addCleanupCb(&Venvelope_gen_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_const_0_sub_0(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_const_0\n"); );
    // Init
    Venvelope_gen_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Venvelope_gen_tb___024root*>(voidSelf);
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Venvelope_gen_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_const_0_sub_0(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_const_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    VlWide<6>/*191:0*/ __Vtemp_1;
    // Body
    bufp->fullIData(oldp+71,(0xaU),32);
    bufp->fullBit(oldp+72,(0U));
    bufp->fullIData(oldp+73,(0x1eU),32);
    bufp->fullIData(oldp+74,(0x40U),32);
    bufp->fullIData(oldp+75,(8U),32);
    __Vtemp_1[0U] = 0x2e6d656dU;
    __Vtemp_1[1U] = 0x36347838U;
    __Vtemp_1[2U] = 0x626c655fU;
    __Vtemp_1[3U] = 0x655f7461U;
    __Vtemp_1[4U] = 0x2f73696eU;
    __Vtemp_1[5U] = 0x737263U;
    bufp->fullWData(oldp+76,(__Vtemp_1),184);
    bufp->fullSData(oldp+82,(0x190U),10);
    bufp->fullIData(oldp+83,(1U),20);
    bufp->fullIData(oldp+84,(0U),30);
    bufp->fullCData(oldp+85,(0U),3);
    bufp->fullCData(oldp+86,(1U),3);
    bufp->fullCData(oldp+87,(2U),3);
    bufp->fullCData(oldp+88,(3U),3);
    bufp->fullCData(oldp+89,(4U),3);
    bufp->fullSData(oldp+90,(0x18U),10);
    bufp->fullIData(oldp+91,(6U),32);
}

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_full_0_sub_0(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_full_0\n"); );
    // Init
    Venvelope_gen_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Venvelope_gen_tb___024root*>(voidSelf);
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    Venvelope_gen_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_full_0_sub_0(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Venvelope_gen_tb___024root__trace_full_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    // Body
    bufp->fullSData(oldp+1,(vlSelf->envelope_gen_tb__DOT__atk),10);
    bufp->fullSData(oldp+2,(vlSelf->envelope_gen_tb__DOT__dec),10);
    bufp->fullSData(oldp+3,(vlSelf->envelope_gen_tb__DOT__sus),10);
    bufp->fullSData(oldp+4,(vlSelf->envelope_gen_tb__DOT__rel),10);
    bufp->fullSData(oldp+5,(vlSelf->envelope_gen_tb__DOT__ripple_amp),10);
    bufp->fullSData(oldp+6,(vlSelf->envelope_gen_tb__DOT__ripple_rate),10);
    bufp->fullSData(oldp+7,(vlSelf->envelope_gen_tb__DOT__pulse),10);
    bufp->fullIData(oldp+8,(vlSelf->envelope_gen_tb__DOT__counter),24);
    bufp->fullBit(oldp+9,(vlSelf->envelope_gen_tb__DOT__trigger));
    bufp->fullCData(oldp+10,(vlSelf->envelope_gen_tb__DOT__clk_div),6);
    bufp->fullBit(oldp+11,(vlSelf->envelope_gen_tb__DOT__clk_en));
    bufp->fullBit(oldp+12,((0U != (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status))));
    bufp->fullSData(oldp+13,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index),10);
    bufp->fullSData(oldp+14,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rom_data),10);
    bufp->fullBit(oldp+15,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_sign));
    bufp->fullCData(oldp+16,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_counter),3);
    bufp->fullCData(oldp+17,((7U & ((IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate) 
                                    >> 5U))),3);
    bufp->fullCData(oldp+18,((0x1fU & ((IData)(0x1fU) 
                                       - (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div)))),5);
    bufp->fullSData(oldp+19,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delta_div),10);
    bufp->fullBit(oldp+20,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_delay_pol));
    bufp->fullIData(oldp+21,((0xfffffU & ((IData)(0x190U) 
                                          * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)))),20);
    bufp->fullSData(oldp+22,((0x3ffU & (((IData)(0x190U) 
                                         * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                        >> 0xaU))),10);
    bufp->fullSData(oldp+23,((0x3ffU & ((IData)(0x3fcU) 
                                        - (0x3ffU & 
                                           (((IData)(0x190U) 
                                             * (IData)(vlSelf->envelope_gen_tb__DOT__ripple_amp)) 
                                            >> 0xaU))))),10);
    bufp->fullIData(oldp+24,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_mul),30);
    bufp->fullIData(oldp+25,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_counter),30);
    bufp->fullSData(oldp+26,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__adsr),10);
    bufp->fullSData(oldp+27,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine),10);
    bufp->fullIData(oldp+28,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__atk_period),30);
    bufp->fullIData(oldp+29,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__dec_period),30);
    bufp->fullIData(oldp+30,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__rel_period),30);
    bufp->fullIData(oldp+31,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul),20);
    bufp->fullSData(oldp+32,((0x3ffU & (vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sus_mul 
                                        >> 0xaU))),10);
    bufp->fullIData(oldp+33,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a0),30);
    bufp->fullIData(oldp+34,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a1),30);
    bufp->fullIData(oldp+35,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__div_a2),30);
    bufp->fullCData(oldp+36,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__pulse_status),3);
    bufp->fullBit(oldp+37,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__retrigger_flag));
    bufp->fullBit(oldp+38,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__enable));
    bufp->fullBit(oldp+39,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__busy));
    bufp->fullBit(oldp+40,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__done));
    bufp->fullBit(oldp+41,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__valid));
    bufp->fullBit(oldp+42,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__dbz));
    bufp->fullIData(oldp+43,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__quotient),30);
    bufp->fullIData(oldp+44,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__rem),30);
    bufp->fullIData(oldp+45,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__b1),30);
    bufp->fullIData(oldp+46,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo),30);
    bufp->fullIData(oldp+47,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__quo_next),30);
    bufp->fullIData(oldp+48,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc),31);
    bufp->fullIData(oldp+49,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__acc_next),31);
    bufp->fullIData(oldp+50,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_a__DOT__divider__DOT__i),30);
    bufp->fullSData(oldp+51,((0x1fU | (0x3e0U & (IData)(vlSelf->envelope_gen_tb__DOT__ripple_rate)))),10);
    bufp->fullBit(oldp+52,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__enable));
    bufp->fullBit(oldp+53,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__busy));
    bufp->fullBit(oldp+54,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__done));
    bufp->fullBit(oldp+55,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__valid));
    bufp->fullBit(oldp+56,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__dbz));
    bufp->fullSData(oldp+57,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__quotient),10);
    bufp->fullSData(oldp+58,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__rem),10);
    bufp->fullSData(oldp+59,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__b1),10);
    bufp->fullSData(oldp+60,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo),10);
    bufp->fullSData(oldp+61,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__quo_next),10);
    bufp->fullSData(oldp+62,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc),11);
    bufp->fullSData(oldp+63,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__acc_next),11);
    bufp->fullSData(oldp+64,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__divider_sine__DOT__divider__DOT__i),10);
    bufp->fullCData(oldp+65,((0xffU & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                       >> 2U))),8);
    bufp->fullCData(oldp+66,((0x3fU & ((0x200U & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                                        ? ((0x100U 
                                            & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                                            ? ((IData)(0x100U) 
                                               - (0x3fU 
                                                  & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                     >> 2U)))
                                            : ((0x3fU 
                                                & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                   >> 2U)) 
                                               - (IData)(0x80U)))
                                        : ((0x100U 
                                            & (IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index))
                                            ? ((IData)(0x80U) 
                                               - (0x3fU 
                                                  & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                     >> 2U)))
                                            : (0x3fU 
                                               & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                                  >> 2U)))))),6);
    bufp->fullCData(oldp+67,(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_table_inst__DOT__tab_data),8);
    bufp->fullCData(oldp+68,((3U & ((IData)(vlSelf->envelope_gen_tb__DOT__env_gen__DOT__sine_index) 
                                    >> 8U))),2);
    bufp->fullBit(oldp+69,(vlSelf->clk));
    bufp->fullBit(oldp+70,(vlSelf->rst));
}
