// TMB decompilation: attract, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// addOccupant__12AttractPointP7Vehicle
TMB_ROUTINE(0x108af8, "addOccupant__12AttractPointP7Vehicle", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    call.write<int32_t>(call.arg(1) + 0x2014u, static_cast<int32_t>(value));
    call.write<int32_t>(call.arg(0) + 0xcu, static_cast<int32_t>(call.arg(1)));
    call.ret(value);
}
