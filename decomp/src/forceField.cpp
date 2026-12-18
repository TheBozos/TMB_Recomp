// TMB decompilation: forceField, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// forceFieldInitBefore()
TMB_ROUTINE(0x12ce70, "forceFieldInitBefore__Fv", leaf, none)
{
    call.write<int32_t>(0x4fbd5cu, 0);
    call.write<int32_t>(sym::theCLUT, 0);
    call.write<int32_t>(sym::state, 0);
    call.write<int32_t>(0x4fbd6cu, 0);
    call.write<int32_t>(0x4fbd70u, 0);
}

// forceFieldSetState(int)
TMB_ROUTINE(0x12d030, "forceFieldSetState__Fi", leaf, none)
{
    call.write<int32_t>(sym::state, static_cast<int32_t>(call.arg(0)));
}
