// TMB decompilation: input, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// inputUseActuator(int, bool)
TMB_ROUTINE(0x1d82e0, "inputUseActuator__Fib", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>(((call.arg(0) << 2) + 0x66fca0u), static_cast<int32_t>(call.arg(1)));
    call.ret(0x66fca0u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fca0u)); // a0
}

// inputGetCtlPadState(int)
TMB_ROUTINE(0x1d8488, "inputGetCtlPadState__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fb60u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb60u)); // a0
}

// inputGetPadSlot(int)
TMB_ROUTINE(0x1d91d8, "inputGetPadSlot__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 2) + 0x66fb40u));
    call.ret(value);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x66fb40u)); // a0
}

// inputClearLogitechCombo(int)
TMB_ROUTINE(0x1d9c18, "inputClearLogitechCombo__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>(((call.arg(0) << 2) + 0x670470u), 0);
    call.ret(0x670470u);

    // The registers the original leaves.
    call.leave(4, ((arg0 << 2) + 0x670470u)); // a0
}
