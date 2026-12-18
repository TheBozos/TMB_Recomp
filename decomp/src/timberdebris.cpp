// TMB decompilation: timberdebris, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// skipInstanceProxy(_hierhead *)
TMB_ROUTINE(0x189788, "skipInstanceProxy__FP9_hierhead", leaf, v0)
{
    const uint64_t arg64_0 = call.arg64(0);
    const int32_t value = call.read<int32_t>(call.arg(0));
    if (static_cast<int32_t>((value & 0xfffc0000u)) != 1747451904)
    {
        call.ret(call.arg(0));

        // The registers the original leaves.
        call.leave(3, (value & 0xfffc0000u)); // v1
        call.leave(4, 0x68280000u); // a0
        call.leave64(5, arg64_0); // a1
    }
    else
    {
        const int32_t value2 = call.read<int32_t>(call.arg(0) + 0x20u);
        call.ret(value2);

        // The registers the original leaves.
        call.leave(3, (value & 0xfffc0000u)); // v1
        call.leave(4, 0x68280000u); // a0
        call.leave64(5, arg64_0); // a1
    }
}
