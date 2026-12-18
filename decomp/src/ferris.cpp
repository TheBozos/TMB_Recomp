// TMB decompilation: ferris, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// FerrisWheel::InitFerrisWheelBefore()
TMB_ROUTINE(0x12a3b8, "InitFerrisWheelBefore__11FerrisWheel", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x94u, 0);
    call.write<int32_t>(call.arg(0) + 0x90u, 0);
}
