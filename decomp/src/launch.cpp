// TMB decompilation: launch, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// RequestAnimation__8Launcherii
TMB_ROUTINE(0x14c1e0, "RequestAnimation__8Launcherii", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xb8u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0xb0u, 1);
    call.write<int32_t>(call.arg(0) + 0xb4u, static_cast<int32_t>(call.arg(2)));
    call.ret(1u);
}
