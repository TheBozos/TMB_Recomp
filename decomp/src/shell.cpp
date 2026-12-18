// TMB decompilation: shell, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// Shell::GetLevelName()
TMB_ROUTINE(0x162d68, "GetLevelName__5Shell", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>((call.arg(0) + 0x18000u) + 0x2354u);
    call.ret(((value << 4) + sym::levelName.address));

    // The registers the original leaves.
    call.leave(3, sym::levelName.address); // v1
    call.leave(4, (arg0 + 0x18000u)); // a0
}

// Shell::HasTimeElapsed()
TMB_ROUTINE(0x160ea8, "HasTimeElapsed__5Shell", leaf, v0)
{
    call.ret(0u);
}

// Shell::ResetShellStats()
TMB_ROUTINE(0x161028, "ResetShellStats__5Shell", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e44u, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e34u, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e38u, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x238cu, 0);
    call.write<int32_t>((call.arg(0) + 0x18000u) + 0x1e40u, 0);
    call.ret(0x18000u);

    // The registers the original leaves.
    call.leave(4, (arg0 + 0x18000u)); // a0
}

// Shell::Use30HzMode()
TMB_ROUTINE(0x162d60, "Use30HzMode__5Shell", leaf, v0)
{
    call.ret(0u);
}
