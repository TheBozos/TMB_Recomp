// TMB decompilation: freewaytrain, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// FreewayTrainCar::initBefore()
TMB_ROUTINE(0x12e958, "initBefore__15FreewayTrainCar", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x58u, 0);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x54u, 0);
}
