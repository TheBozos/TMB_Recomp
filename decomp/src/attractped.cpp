// TMB decompilation: attractped, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// getPt__10AttractPedi
TMB_ROUTINE(0x10de68, "getPt__10AttractPedi", leaf, v0)
{
    const uint32_t arg1 = call.arg(1);
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x6cu);
    call.ret((value + (call.arg(1) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(5, (arg1 << 5) + 0x30u); // a1
}

// setAnimForState__10AttractPedii
TMB_ROUTINE(0x10dff8, "setAnimForState__10AttractPedii", leaf, none)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int8_t>((call.arg(0) + call.arg(2)) + 0x80u, static_cast<int8_t>(call.arg(1)));

    // The registers the original leaves.
    call.leave(4, (arg0 + call.arg(2))); // a0
}

// AttractPed::getState()
TMB_ROUTINE(0x10e008, "getState__10AttractPed", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x28u);
    call.ret(value);
}

// getNeighbor__10AttractPedi
TMB_ROUTINE(0x10de48, "getNeighbor__10AttractPedi", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x74u);
    const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x6cu);
    const uint8_t value3 = call.read<uint8_t>((value + call.arg(1)) + 0x18u);
    call.ret((value2 + (static_cast<uint32_t>(value3) << 5) + 0x30u));

    // The registers the original leaves.
    call.leave(3, (value + call.arg(1))); // v1
    call.leave(6, value2); // a2
}
