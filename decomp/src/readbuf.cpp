// TMB decompilation: readbuf, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// readBufCreate(ReadBuf *)
TMB_ROUTINE(0x1ec5f8, "readBufCreate__FP7ReadBuf", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<int32_t>((call.arg(0) + 0x50000u) + 0x8u, 327680);
    call.write<int32_t>((call.arg(0) + 0x50000u) + 0x4u, 0);
    call.write<int32_t>((call.arg(0) + 0x50000u), 0);
    call.ret(1u);

    // The registers the original leaves.
    call.leave(3, 0x50000u); // v1
    call.leave(4, (arg0 + 0x50000u)); // a0
}

// readBufDelete(ReadBuf *)
TMB_ROUTINE(0x1ec618, "readBufDelete__FP7ReadBuf", leaf, none)
{

}
