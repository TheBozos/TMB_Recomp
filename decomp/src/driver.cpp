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
