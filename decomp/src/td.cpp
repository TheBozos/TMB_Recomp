// TMB decompilation: td, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// tdInit()
TMB_ROUTINE(0x1eeb20, "tdInit__Fv", leaf, none)
{
    call.write<int32_t>(0x4fbf68u, 0);
}

// tdSetEpNode(_hierhead *)
TMB_ROUTINE(0x1eeb28, "tdSetEpNode__FP9_hierhead", leaf, none)
{
    call.write<int32_t>(0x4fbf68u, static_cast<int32_t>(call.arg(0)));
}
