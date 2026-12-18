// TMB decompilation: prison, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// ElectrocutionPeds::startShocking()
TMB_ROUTINE(0x1592c8, "startShocking__17ElectrocutionPeds", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0xcu);
    if (static_cast<int32_t>(value) == 0)
    {
        call.write<int32_t>(call.arg(0) + 0x14u, 610);
        call.ret(0x262u);

        // The registers the original leaves.
        call.leave(3, value); // v1
    }
    else
    {
        if (static_cast<int32_t>(value) != 3)
        {
            call.ret(3u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
        else
        {
            call.write<int32_t>(call.arg(0) + 0x14u, 610);
            call.ret(0x262u);

            // The registers the original leaves.
            call.leave(3, value); // v1
        }
    }
}
