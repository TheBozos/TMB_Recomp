// TMB decompilation: camera, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// SetDeathPOV__6Camerai
TMB_ROUTINE(0x114ab8, "SetDeathPOV__6Camerai", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const uint32_t arg1 = call.arg(1);
    call.write<int32_t>((call.arg(0) + (call.arg(1) << 2)), 6);
    call.ret(6u);

    // The registers the original leaves.
    call.leave(4, (arg0 + (arg1 << 2))); // a0
    call.leave(5, (arg1 << 2)); // a1
}
