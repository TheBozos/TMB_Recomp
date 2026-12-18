// TMB decompilation: graphdev, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// sceGsGetGParam
TMB_ROUTINE(0x2034c0, "sceGsGetGParam", leaf, v0)
{
    call.ret(sym::gp_6.address);
}
