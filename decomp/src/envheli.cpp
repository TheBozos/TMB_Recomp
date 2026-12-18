// TMB decompilation: envheli, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// AddEpNode__7EnvHeliP9_hierhead
TMB_ROUTINE(0x12a368, "AddEpNode__7EnvHeliP9_hierhead", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(1));
    if (static_cast<int32_t>((value & 0xfffc0000u)) != -1669332992)
    {
        call.write<int32_t>(call.arg(0) + 0x294u, static_cast<int32_t>(call.arg(1)));
        call.ret((value & 0xfffc0000u));

        // The registers the original leaves.
        call.leave(3, (value & 0x3fu)); // v1
        call.leave(6, value); // a2
    }
    else
    {
        if (static_cast<int32_t>((value & 0x3fu)) != 3)
        {
            call.write<int32_t>(call.arg(0) + 0x298u, static_cast<int32_t>(call.arg(1)));
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, (value & 0x3fu)); // v1
            call.leave(6, value); // a2
        }
        else
        {
            const int32_t value2 = call.read<int32_t>(call.arg(1) + 0x1cu);
            call.write<int32_t>(call.arg(0) + 0x298u, static_cast<int32_t>(value2));
            call.ret(value2);

            // The registers the original leaves.
            call.leave(3, (value & 0x3fu)); // v1
            call.leave(6, value); // a2
        }
    }
}
