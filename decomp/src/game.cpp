// TMB decompilation: game, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// GetCameraMaxHeight__7TheGameP8_fvector
TMB_ROUTINE(0x131a00, "GetCameraMaxHeight__7TheGameP8_fvector", leaf, f0)
{
    const float value = call.read<float>(0x4f7f00u);
    call.retFloat(value);
}

// RegisterFodderLock__7TheGameP8_fvector
TMB_ROUTINE(0x133eb0, "RegisterFodderLock__7TheGameP8_fvector", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>((call.arg(0) + 0x1b0000u) + 0x3d70u);
    call.write<int32_t>((call.arg(0) + 0x1b0000u) + 0x3d70u, static_cast<int32_t>(value + 0x1u));
    call.write<int32_t>(((call.arg(0) + 0x1b0000u) + (value << 2)) + 0x3be0u, static_cast<int32_t>(call.arg(1)));
    call.ret(value + 0x1u);

    // The registers the original leaves.
    call.leave(3, ((arg0 + 0x1b0000u) + (value << 2))); // v1
    call.leave(4, (arg0 + 0x1b0000u)); // a0
}
