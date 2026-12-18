// TMB decompilation: weap, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// ClearGasCanReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1baa08, "ClearGasCanReticle__7WeaponsP6Weapon", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x48u);
    if (static_cast<int32_t>(value) < 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) + 0x8000u) + (value << 2)) + 0x2fb8u, 0);
        const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x48u);
        const int32_t value3 = call.read<int32_t>(((call.arg(0) + 0x8000u) + (value2 << 2)) + 0x2fa8u);
        call.write<int8_t>(value3 + 0xcu, 0);
        call.ret((value2 << 2));

        // The registers the original leaves.
        call.leave(3, value3); // v1
        call.leave(4, ((arg0 + 0x8000u) + (value2 << 2))); // a0
    }
}

// ClearSatelliteReticle__7WeaponsP7Vehicle
TMB_ROUTINE(0x1bab00, "ClearSatelliteReticle__7WeaponsP7Vehicle", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint64_t arg64_1 = call.arg64(1);
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x2394u);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, 0x8000u); // v1
        call.leave(4, value); // a0
        call.leave64(6, call.arg64(1)); // a2
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(value);
        const int32_t value3 = call.read<int32_t>(value2);
        const int32_t value4 = call.read<int32_t>(((call.arg(0) + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2)) + 0x2fecu);
        call.write<int32_t>(((call.arg(0) + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2)) + 0x2ffcu, 0);
        call.write<int8_t>(value4 + 0xcu, 0);
        call.write<int32_t>(call.arg(1) + 0x2380u, 0);
        call.write<int32_t>(call.arg(1) + 0x2394u, 0);
        call.ret(((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2));

        // The registers the original leaves.
        call.leave(3, ((arg0 + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2))); // v1
        call.leave(4, ((arg0 + 0x8000u) + ((static_cast<uint32_t>(value3) >> 18) - 0xfd2u << 2))); // a0
        call.leave(5, value4); // a1
        call.leave64(6, arg64_1); // a2
    }
}

// ClearWreckingBallReticle__7WeaponsP6Weapon
TMB_ROUTINE(0x1bac10, "ClearWreckingBallReticle__7WeaponsP6Weapon", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x48u);
    if (static_cast<int32_t>(value) < 0)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        call.write<int32_t>(((call.arg(0) + 0x8000u) + (value << 2)) + 0x3020u, 0);
        const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x48u);
        const int32_t value3 = call.read<int32_t>(((call.arg(0) + 0x8000u) + (value2 << 2)) + 0x3010u);
        call.write<int8_t>(value3 + 0xcu, 0);
        call.ret((value2 << 2));

        // The registers the original leaves.
        call.leave(3, value3); // v1
        call.leave(4, ((arg0 + 0x8000u) + (value2 << 2))); // a0
    }
}
