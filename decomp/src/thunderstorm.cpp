// TMB decompilation: thunderstorm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// thunderstormInit()
TMB_ROUTINE(0x189040, "thunderstormInit__Fv", leaf, v0)
{
    call.write<int32_t>(0x4fbe14u, -1);
    call.ret(sym::o_heap_size.address);
}
