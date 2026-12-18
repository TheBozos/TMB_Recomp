// TMB decompilation: hoserInfo, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// hoserGotoBookmark(HoserInfo *)
TMB_ROUTINE(0x1d6068, "hoserGotoBookmark__FP9HoserInfo", leaf, v0)
{
    call.ret(0u);
}

// hoserGetHoserInfo()
TMB_ROUTINE(0x1d6198, "hoserGetHoserInfo__Fv", leaf, v0)
{
    call.ret(0x66dec0u);
}
