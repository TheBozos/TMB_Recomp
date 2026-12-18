// TMB decompilation: highwaydriver, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// init__13HighwayDriverP7HighwayP7Vehicle
TMB_ROUTINE(0x139908, "init__13HighwayDriverP7HighwayP7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(2) + 0x2018u);
    call.write<int32_t>(call.arg(0) + 0x4u, 1);
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0x14u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x18u, 0);
    call.write<int32_t>(call.arg(0) + 0x10u, static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0) + 0x1cu, 0);
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, value); // v1
}

// getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint
TMB_ROUTINE(0x13aa18, "getRangeToWaypoint2__13HighwayDriverPQ27Highway8Waypoint", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    const float value2 = call.read<float>(call.arg(1) + 0x4u);
    const float value3 = call.read<float>(value + 0x14u);
    const float value4 = call.read<float>(call.arg(1));
    const float value5 = call.read<float>(value + 0x10u);
    const float f1 = ps2::sub(value2, value3);
    const float f0 = ps2::sub(value4, value5);
    const float f12 = ps2::mul(f1, f1);
    const float f02 = ps2::mul(f0, f0);
    const float f03 = ps2::add(f02, f12);
    call.ret(value);
    call.retFloat(f03);

    // The registers the original leaves.
    call.leaveF(0, f03);
    call.leaveF(1, f12);
    call.leaveF(2, value5);
    call.leaveF(3, value3);
}
