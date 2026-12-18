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

// AddEpNode__11FerrisWheeliP9_hierhead
TMB_ROUTINE(0x12aca0, "AddEpNode__11FerrisWheeliP9_hierhead", leaf, v0)
{
    if (call.arg64(1) != 10401)
    {
        if (call.arg64(1) == 10402)
        {
            call.write<int32_t>(call.arg(0) + 0x98u, static_cast<int32_t>(call.arg(2)));
            call.ret(0x28a2u);
        }
        else
        {
            call.ret(0x28a2u);
        }
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0x94u, static_cast<int32_t>(call.arg(2)));
        call.ret(0x28a2u);
    }
}
