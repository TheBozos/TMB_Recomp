// TMB decompilation: CsColor, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// isEnabled__7CsColorv
TMB_ROUTINE(0x1c00f0, "isEnabled__7CsColorv", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x5043d8u);
    call.ret(value);

    // The registers the original leaves.
    call.leave(3, 0x500000u); // v1
}

// contrast__7CsColorv
TMB_ROUTINE(0x1c0100, "contrast__7CsColorv", leaf, v0)
{
    const float value = call.read<float>(0x5043dcu);
    call.ret(0x500000u);
    call.retFloat(value);

    // The registers the original leaves.
    call.leaveF(0, value);
}

// brightness__7CsColorv
TMB_ROUTINE(0x1c0110, "brightness__7CsColorv", leaf, v0)
{
    const float value = call.read<float>(0x5043e0u);
    call.ret(0x500000u);
    call.retFloat(value);

    // The registers the original leaves.
    call.leaveF(0, value);
}
