// TMB decompilation: interact, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// SetInteractive__12InteractivesiP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d70, "SetInteractive__12InteractivesiP13DbInteractiveP8_fvector", leaf, none)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>(call.arg(2), static_cast<int32_t>(call.arg(3)));
    call.write<int32_t>((call.arg(0) + (call.arg(1) << 2)), static_cast<int32_t>(call.arg(2)));

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, (arg1 << 2)); // a1
}

// Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector
TMB_ROUTINE(0x142d40, "Add__12Interactives16_interactiveTypeP13DbInteractiveP8_fvector", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x4000u);
    call.write<int32_t>((call.arg(0) + (value << 2)), static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>((call.arg(0) + (value << 2)) + 0x2000u, static_cast<int32_t>(call.arg(1)));
    if (call.arg64(2) == 0)
    {
        call.write<int32_t>(call.arg(0) + 0x4000u, static_cast<int32_t>(value + 0x1u));
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, value + 0x1u); // v1
        call.leave(8, value); // t0
    }
    else
    {
        call.write<int32_t>(call.arg(2), static_cast<int32_t>(call.arg(3)));
        call.write<int32_t>(call.arg(0) + 0x4000u, static_cast<int32_t>(value + 0x1u));
        call.ret(value);

        // The registers the original leaves.
        call.leave(3, value + 0x1u); // v1
        call.leave(8, value); // t0
    }
}
