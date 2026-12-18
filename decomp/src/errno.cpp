// TMB decompilation: errno, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// __errno
TMB_ROUTINE(0x21c300, "__errno", leaf, v0)
{
    const int32_t o_impure_ptr = call.read<int32_t>(sym::o_impure_ptr);
    call.ret(o_impure_ptr);

    // The registers the original leaves.
    call.leave(3, 0x4e0000u); // v1
}
