// TMB decompilation: trafficdirector, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// setTrafficDensity__15HighwayDirectorf
TMB_ROUTINE(0x18d768, "setTrafficDensity__15HighwayDirectorf", leaf, none)
{
    call.write<float>(call.arg(0) + 0x1ecu, call.farg(0));
}
