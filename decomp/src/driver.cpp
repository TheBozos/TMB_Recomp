// TMB decompilation: driver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// driverSetPlayerToHunt__6DriverP7Vehicle
TMB_ROUTINE(0x1282d0, "driverSetPlayerToHunt__6DriverP7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(1) + 0x2018u);
    call.write<int32_t>(call.arg(0) + 0x160u, static_cast<int32_t>(call.arg(1) + 0x1f20u));
    call.write<int32_t>(call.arg(0) + 0xb4u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x164u, static_cast<int32_t>(value + 0x10u));
    call.write<int32_t>(call.arg(0) + 0x170u, static_cast<int32_t>(value));
    call.ret(call.arg(1) + 0x1f20u);

    // The registers the original leaves.
    call.leave(3, value + 0x10u); // v1
    call.leave(6, value); // a2
}

// Driver::driverInitTurn()
TMB_ROUTINE(0x1282f0, "driverInitTurn__6Driver", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xb0u);
    call.write<int32_t>(call.arg(0) + 0x22cu, 100);
    call.write<int32_t>(call.arg(0) + 0x288u, 0);
    call.write<int32_t>(call.arg(0) + 0x248u, 0);
    call.write<int32_t>(call.arg(0) + 0x1b0u, 0);
    call.write<int32_t>(call.arg(0) + 0x230u, 0);
    if (static_cast<int32_t>(value) == 0)
    {
        call.ret(0x64u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        call.write<int32_t>(value + 0x1a80u, 0);
        call.ret(0x64u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
}

// driverSetLineDriving__6Driverb
TMB_ROUTINE(0x1289c0, "driverSetLineDriving__6Driverb", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x2a0u);
    if (call.arg64(1) == static_cast<int32_t>(value))
    {
        call.ret(value);
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x2a0u, static_cast<int32_t>(call.arg(1)));
        if (call.arg64(1) == 0)
        {
            call.write<int32_t>(call.arg(0) + 0x258u, 0);
            call.write<int32_t>(call.arg(0) + 0x250u, 1);
            call.write<int32_t>(call.arg(0) + 0x254u, 0);
            call.ret(1u);
        }
        else
        {
            call.write<int32_t>(call.arg(0) + 0x258u, 0);
            call.write<int32_t>(call.arg(0) + 0x250u, 0);
            call.write<int32_t>(call.arg(0) + 0x254u, 0);
            call.ret(value);
        }
    }
}

// Driver::driverMustSnipe()
TMB_ROUTINE(0x128a00, "driverMustSnipe__6Driver", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xb4u);
    const int32_t game = call.read<int32_t>(sym::game);
    const int32_t value2 = call.read<int32_t>(value + 0x20b4u);
    const int32_t value3 = call.read<int32_t>(call.arg(0) + 0x214u);
    const int32_t value4 = call.read<int32_t>(call.arg(0) + 0xb8u);
    const int32_t value5 = call.read<int32_t>(((game + 0x1b3fe0u) + (value2 << 2)));
    const int32_t value6 = call.read<int32_t>((value4 + (value3 << 2)) + 0x8u);
    const uint8_t value7 = call.read<uint8_t>((value6 + value5) + 0x140u);
    call.ret((static_cast<uint32_t>(value7) >> 7));

    // The registers the original leaves.
    call.leave(3, (value6 + value5)); // v1
    call.leave(5, (value4 + (value3 << 2))); // a1
    call.leave(6, ((game + 0x1b3fe0u) + (value2 << 2))); // a2
    call.leave(7, (value3 << 2)); // a3
}
