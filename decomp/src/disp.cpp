// TMB decompilation: disp, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// endDisplay()
TMB_ROUTINE(0x1c1a48, "endDisplay__Fv", leaf, none)
{
    call.write<int32_t>(sym::isCountVblank, 0);
}
