// TMB decompilation: prisonShip, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// prisonShipInitBefore()
TMB_ROUTINE(0x159948, "prisonShipInitBefore__Fv", leaf, none)
{

}

// prisonShipParseNode(_hierhead *)
TMB_ROUTINE(0x159950, "prisonShipParseNode__FP9_hierhead", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>((value & 0x3fu)) == 4)
    {
        call.write<int32_t>(sym::skyRocking, static_cast<int32_t>(call.arg(0)));
        call.ret((value & 0x3fu));

        // The registers the original leaves.
        call.leave(3, 4u); // v1
    }
    else
    {
        call.ret((value & 0x3fu));

        // The registers the original leaves.
        call.leave(3, 4u); // v1
    }
}
