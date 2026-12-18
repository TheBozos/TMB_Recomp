// TMB decompilation: tty, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// QueueInit
TMB_ROUTINE(0x2246c0, "QueueInit", leaf, v0)
{
    call.write<int32_t>(0x74e7c0u, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(0x74e7c8u, 7661520);
    call.write<int32_t>(0x74e7c4u, 0);
    call.write<int32_t>(0x74e7ccu, 7661520);
    call.ret(0x74e7c0u);

    // The registers the original leaves.
    call.leave(3, 0x74e7c0u); // v1
    call.leave(4, 0x74e7d0u); // a0
}
