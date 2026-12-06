// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vspi_controller_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vspi_controller_tb::Vspi_controller_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vspi_controller_tb__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , sclk_o{vlSymsp->TOP.sclk_o}
    , cs_A{vlSymsp->TOP.cs_A}
    , cs_B{vlSymsp->TOP.cs_B}
    , data_o{vlSymsp->TOP.data_o}
    , valid{vlSymsp->TOP.valid}
    , ch0_word{vlSymsp->TOP.ch0_word}
    , ch1_word{vlSymsp->TOP.ch1_word}
    , ch2_word{vlSymsp->TOP.ch2_word}
    , ch3_word{vlSymsp->TOP.ch3_word}
    , ch4_word{vlSymsp->TOP.ch4_word}
    , ch5_word{vlSymsp->TOP.ch5_word}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vspi_controller_tb::Vspi_controller_tb(const char* _vcname__)
    : Vspi_controller_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vspi_controller_tb::~Vspi_controller_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vspi_controller_tb___024root___eval_debug_assertions(Vspi_controller_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Vspi_controller_tb___024root___eval_static(Vspi_controller_tb___024root* vlSelf);
void Vspi_controller_tb___024root___eval_initial(Vspi_controller_tb___024root* vlSelf);
void Vspi_controller_tb___024root___eval_settle(Vspi_controller_tb___024root* vlSelf);
void Vspi_controller_tb___024root___eval(Vspi_controller_tb___024root* vlSelf);

void Vspi_controller_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vspi_controller_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vspi_controller_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vspi_controller_tb___024root___eval_static(&(vlSymsp->TOP));
        Vspi_controller_tb___024root___eval_initial(&(vlSymsp->TOP));
        Vspi_controller_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vspi_controller_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vspi_controller_tb::eventsPending() { return false; }

uint64_t Vspi_controller_tb::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vspi_controller_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vspi_controller_tb___024root___eval_final(Vspi_controller_tb___024root* vlSelf);

VL_ATTR_COLD void Vspi_controller_tb::final() {
    Vspi_controller_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vspi_controller_tb::hierName() const { return vlSymsp->name(); }
const char* Vspi_controller_tb::modelName() const { return "Vspi_controller_tb"; }
unsigned Vspi_controller_tb::threads() const { return 1; }
void Vspi_controller_tb::prepareClone() const { contextp()->prepareClone(); }
void Vspi_controller_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vspi_controller_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vspi_controller_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Vspi_controller_tb___024root__trace_init_top(Vspi_controller_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vspi_controller_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vspi_controller_tb___024root*>(voidSelf);
    Vspi_controller_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vspi_controller_tb___024root__trace_decl_types(tracep);
    Vspi_controller_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vspi_controller_tb___024root__trace_register(Vspi_controller_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vspi_controller_tb::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vspi_controller_tb::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vspi_controller_tb___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
