// TMB decompilation: glue, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// ioctl
TMB_ROUTINE(0x223be8, "ioctl", leaf, v0)
{
    call.ret(sym::o_heap_size.address);
}

// lseek
TMB_ROUTINE(0x223bf0, "lseek", leaf, v0)
{
    call.ret(sym::o_heap_size.address);
}

// getpid
TMB_ROUTINE(0x223cc8, "getpid", leaf, v0)
{
    call.ret(1u);
}
