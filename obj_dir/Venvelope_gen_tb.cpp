// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Venvelope_gen_tb__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Venvelope_gen_tb::Venvelope_gen_tb(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Venvelope_gen_tb__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst{vlSymsp->TOP.rst}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Venvelope_gen_tb::Venvelope_gen_tb(const char* _vcname__)
    : Venvelope_gen_tb(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Venvelope_gen_tb::~Venvelope_gen_tb() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Venvelope_gen_tb___024root___eval_debug_assertions(Venvelope_gen_tb___024root* vlSelf);
#endif  // VL_DEBUG
void Venvelope_gen_tb___024root___eval_static(Venvelope_gen_tb___024root* vlSelf);
void Venvelope_gen_tb___024root___eval_initial(Venvelope_gen_tb___024root* vlSelf);
void Venvelope_gen_tb___024root___eval_settle(Venvelope_gen_tb___024root* vlSelf);
void Venvelope_gen_tb___024root___eval(Venvelope_gen_tb___024root* vlSelf);

void Venvelope_gen_tb::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Venvelope_gen_tb::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Venvelope_gen_tb___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Venvelope_gen_tb___024root___eval_static(&(vlSymsp->TOP));
        Venvelope_gen_tb___024root___eval_initial(&(vlSymsp->TOP));
        Venvelope_gen_tb___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Venvelope_gen_tb___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Venvelope_gen_tb::eventsPending() { return false; }

uint64_t Venvelope_gen_tb::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "%Error: No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Venvelope_gen_tb::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Venvelope_gen_tb___024root___eval_final(Venvelope_gen_tb___024root* vlSelf);

VL_ATTR_COLD void Venvelope_gen_tb::final() {
    Venvelope_gen_tb___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Venvelope_gen_tb::hierName() const { return vlSymsp->name(); }
const char* Venvelope_gen_tb::modelName() const { return "Venvelope_gen_tb"; }
unsigned Venvelope_gen_tb::threads() const { return 1; }
void Venvelope_gen_tb::prepareClone() const { contextp()->prepareClone(); }
void Venvelope_gen_tb::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Venvelope_gen_tb::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Venvelope_gen_tb___024root__trace_decl_types(VerilatedVcd* tracep);

void Venvelope_gen_tb___024root__trace_init_top(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Venvelope_gen_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Venvelope_gen_tb___024root*>(voidSelf);
    Venvelope_gen_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Venvelope_gen_tb___024root__trace_decl_types(tracep);
    Venvelope_gen_tb___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Venvelope_gen_tb___024root__trace_register(Venvelope_gen_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Venvelope_gen_tb::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Venvelope_gen_tb::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Venvelope_gen_tb___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
