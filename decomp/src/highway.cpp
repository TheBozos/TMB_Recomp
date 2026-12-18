// TMB decompilation: highway, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// addOccupant__Q27Highway8WaypointP7Vehicle
TMB_ROUTINE(0x139730, "addOccupant__Q27Highway8WaypointP7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    call.write<int32_t>(call.arg(1) + 0x2014u, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(call.arg(1)));
    call.ret(value);
}

// isValid__7HighwayPQ27Highway8Waypoint
TMB_ROUTINE(0x139708, "isValid__7HighwayPQ27Highway8Waypoint", leaf, v0)
{
    const bool isLess = call.arg64(1) < call.arg64(0);
    if (static_cast<int32_t>(static_cast<uint32_t>(isLess)) != 0)
    {
        call.ret(0u);

        // The registers the original leaves.
        call.leave(3, 0u); // v1
    }
    else
    {
        const int32_t value = call.read<int32_t>(call.arg(0) + 0x2444u);
        const bool isLess2 = call.arg64(1) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((call.arg(0) + (value << 4)))));
        call.ret(static_cast<uint32_t>(isLess2));

        // The registers the original leaves.
        call.leave(3, static_cast<uint32_t>(isLess2)); // v1
    }
}

// isRoadblockSet__7Highwayi
TMB_ROUTINE(0x1398e0, "isRoadblockSet__7Highwayi", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x244cu);
    if (static_cast<int32_t>(value) == call.arg64(1))
    {
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 1u); // v1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x2450u);
        if (static_cast<int32_t>(value2) != call.arg64(1))
        {
            call.ret(0u);

            // The registers the original leaves.
            call.leave(3, 0u); // v1
        }
        else
        {
            call.ret(1u);

            // The registers the original leaves.
            call.leave(3, 1u); // v1
        }
    }
}

// getWaypointIndex__7HighwayPQ27Highway8Waypoint
TMB_ROUTINE(0x13aaa8, "getWaypointIndex__7HighwayPQ27Highway8Waypoint", leaf, v0)
{
    call.ret(static_cast<uint32_t>(static_cast<int32_t>((call.arg(1) - call.arg(0))) >> 4));
}
