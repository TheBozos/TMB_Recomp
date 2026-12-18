// TMB decompilation: mathf, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// mathfCopyVector(P8_fvectorT0)
TMB_ROUTINE(0x1daf88, "mathfCopyVector__FP8_fvectorT0", leaf, f0)
{
    const float value = call.read<float>(call.arg(1));
    call.write<float>(call.arg(0), value);
    const float value2 = call.read<float>(call.arg(1) + 0x4u);
    call.write<float>(call.arg(0) + 0x4u, value2);
    const float value3 = call.read<float>(call.arg(1) + 0x8u);
    call.write<float>(call.arg(0) + 0x8u, value3);
    call.retFloat(value3);

    // The registers the original leaves.
    call.leaveF(1, value2);
}
