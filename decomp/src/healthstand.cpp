// TMB decompilation: healthstand, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// init__Q212HealthStands5Stand
TMB_ROUTINE(0x1371e0, "init__Q212HealthStands5Stand", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x6cu, 0);
    call.write<int32_t>(call.arg(0) + 0x4u, -1);
    call.write<uint32_t>(call.arg(0) + 0x74u, 0x3f800000u);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.write<int32_t>(call.arg(0) + 0x70u, 0);
    call.ret(sym::o_heap_size.address);
    call.retBits(0x3f800000u);

    // The registers the original leaves.
    call.leave(1, 0x3f800000u); // at
    call.leaveFBits(0, 0x3f800000u);
}

// HealthStands::prisonShipHasDocked()
TMB_ROUTINE(0x1375e8, "prisonShipHasDocked__12HealthStands", leaf, v0)
{
    call.write<int32_t>(sym::normalLevelOrPrisonShipDocked, 1);
    call.ret(1u);
}

// healthStandSetInert(int)
TMB_ROUTINE(0x136d40, "healthStandSetInert__Fi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x70u));
    call.write<int32_t>((product + sym::healthStand.address) + 0x68u, 0);
    call.ret(sym::healthStand.address);

    // The registers the original leaves.
    call.leave(3, 0x70u); // v1
    call.leave(4, (product + sym::healthStand.address)); // a0
}

// healthStandSetPrimed(int)
TMB_ROUTINE(0x136d60, "healthStandSetPrimed__Fi", leaf, v0)
{
    const uint32_t product = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, call.arg(0), 0x70u));
    call.write<int32_t>((product + sym::healthStand.address) + 0x68u, 1);
    call.write<int32_t>((product + sym::healthStand.address) + 0x64u, 0);
    call.ret(sym::healthStand.address);

    // The registers the original leaves.
    call.leave(3, 1u); // v1
    call.leave(4, (product + sym::healthStand.address)); // a0
}
