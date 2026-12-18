// TMB decompilation: rt, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// rtReturnToShell(RtReturnReason, int)
TMB_ROUTINE(0x15bb58, "rtReturnToShell__F14RtReturnReasoni", leaf, v0)
{
    const int32_t gRtReturn = call.read<int32_t>(sym::gRtReturn);
    if (static_cast<int32_t>(gRtReturn) != 0)
    {
        call.ret(gRtReturn);

        // The registers the original leaves.
        call.leave(3, 0x250000u); // v1
        call.leave(6, sym::gRtReturn.address); // a2
    }
    else
    {
        call.write<int32_t>(sym::gRtReturn + 0x4u, static_cast<int32_t>(call.arg(1)));
        call.write<int32_t>(sym::gRtReturn, 1);
        call.write<int32_t>(sym::gRtReturn + 0x8u, static_cast<int32_t>(call.arg(0)));
        call.ret(1u);

        // The registers the original leaves.
        call.leave(3, 0x250000u); // v1
        call.leave(6, sym::gRtReturn.address); // a2
    }
}
