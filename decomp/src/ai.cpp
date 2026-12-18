// TMB decompilation: ai, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// Vehicle::aiLockingOnHuntCs()
TMB_ROUTINE(0x1040e0, "aiLockingOnHuntCs__7Vehicle", leaf, v0)
{
    call.ret(0u);
}

// Vehicle::aiGoingTooFast()
TMB_ROUTINE(0x1040d8, "aiGoingTooFast__7Vehicle", leaf, v0)
{
    call.ret(0u);
}
