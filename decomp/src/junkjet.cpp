// TMB decompilation: junkjet, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// JunkJet::InitJetBefore()
TMB_ROUTINE(0x1430f0, "InitJetBefore__7JunkJet", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0xf8u, 0);
    call.write<int32_t>(call.arg(0) + 0x70u, 0);
    call.write<int32_t>(call.arg(0) + 0xf0u, 0);
    call.write<int32_t>(call.arg(0) + 0xf4u, 0);
}

// AddEpNode__7JunkJetiP9_hierhead
TMB_ROUTINE(0x143c00, "AddEpNode__7JunkJetiP9_hierhead", leaf, v0)
{
    if (call.arg64(1) != 10003)
    {
        if (call.arg64(1) != 10004)
        {
            if (call.arg64(1) == 10005)
            {
                call.write<int32_t>(call.arg(0) + 0xf8u, static_cast<int32_t>(call.arg(2)));
                call.ret(0x2715u);
            }
            else
            {
                call.ret(0x2715u);
            }
        }
        else
        {
            call.write<int32_t>(call.arg(0) + 0xf4u, static_cast<int32_t>(call.arg(2)));
            call.ret(0x2715u);
        }
    }
    else
    {
        call.write<int32_t>(call.arg(0) + 0xf0u, static_cast<int32_t>(call.arg(2)));
        call.ret(0x2714u);
    }
}
