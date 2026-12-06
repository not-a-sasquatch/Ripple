// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VSPI_CONTROLLER_TB__SYMS_H_
#define VERILATED_VSPI_CONTROLLER_TB__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vspi_controller_tb.h"

// INCLUDE MODULE CLASSES
#include "Vspi_controller_tb___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vspi_controller_tb__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vspi_controller_tb* const __Vm_modelp;
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vspi_controller_tb___024root   TOP;

    // CONSTRUCTORS
    Vspi_controller_tb__Syms(VerilatedContext* contextp, const char* namep, Vspi_controller_tb* modelp);
    ~Vspi_controller_tb__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
