// TMB decompilation: findfp, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// std
TMB_ROUTINE(0x21c310, "std", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0x54u, static_cast<int32_t>(call.arg(3)));
    call.write<int16_t>(call.arg(0) + 0xcu, static_cast<int16_t>(call.arg(1)));
    call.write<int16_t>(call.arg(0) + 0xeu, static_cast<int16_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0) + 0x20u, 2217824);
    call.write<int32_t>(call.arg(0) + 0x24u, 2217928);
    call.write<int32_t>(call.arg(0) + 0x28u, 2218056);
    call.write<int32_t>(call.arg(0) + 0x2cu, 2218160);
    call.write<int32_t>(call.arg(0), 0);
    call.write<int32_t>(call.arg(0) + 0x4u, 0);
    call.write<int32_t>(call.arg(0) + 0x8u, 0);
    call.write<int32_t>(call.arg(0) + 0x10u, 0);
    call.write<int32_t>(call.arg(0) + 0x18u, 0);
    call.write<int32_t>(call.arg(0) + 0x1cu, static_cast<int32_t>(call.arg(0)));
    call.ret(0x21d760u);

    // The registers the original leaves.
    call.leave(3, 0x21d7c8u); // v1
    call.leave(8, 0x21d848u); // t0
    call.leave(9, 0x21d8b0u); // t1
}
