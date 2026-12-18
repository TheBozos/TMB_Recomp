// TMB decompilation: watow, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// WaterTower::InitWaterTowerBefore()
TMB_ROUTINE(0x1b08e0, "InitWaterTowerBefore__10WaterTower", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x64u, 0);
    call.write<int32_t>(call.arg(0) + 0x60u, 0);
}
