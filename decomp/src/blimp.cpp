// TMB decompilation: blimp, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// AddEpNode__5BlimpiP9_hierhead
TMB_ROUTINE(0x10f198, "AddEpNode__5BlimpiP9_hierhead", leaf, v0)
{
    if (call.arg64(1) != 10201)
    {
        if (call.arg64(1) == 10202)
        {
            call.write<int32_t>(call.arg(0) + 0x94u, static_cast<int32_t>(call.arg(2)));
            call.ret(0x27dau);
        }
        else
        {
            call.ret(0x27dau);
        }
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x90u, static_cast<int32_t>(call.arg(2)));
        call.ret(0x27dau);
    }
}
