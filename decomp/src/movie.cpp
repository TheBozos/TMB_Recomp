// TMB decompilation: movie, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// _GLOBAL_$I$movieRequested
TMB_ROUTINE(0x1df878, "_GLOBAL_$I$movieRequested", leaf, v0)
{
    const int32_t infile = call.read<int32_t>(sym::infile);
    call.write<int32_t>(sym::writerest, static_cast<int32_t>(infile));
    call.write<int32_t>(sym::readrest, static_cast<int32_t>(infile));
    call.ret(0x4c0000u);

    // The registers the original leaves.
    call.leave(3, infile); // v1
}
