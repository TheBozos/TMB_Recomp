// TMB decompilation: 989snd, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// snd_PrepareReturnBuffer
TMB_ROUTINE(0x1bb0c0, "snd_PrepareReturnBuffer", leaf, v0)
{
    call.write<int32_t>(sym::gAwaitingInts, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(((call.arg(1) << 2) + call.arg(0)) + 0x4u, 0);
    call.write<int32_t>(sym::gCommBusy, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(call.arg(0), 0);
    call.ret(((call.arg(1) << 2) + call.arg(0)));

    // The registers the original leaves.
    call.leave(3, 0x480000u); // v1
}
