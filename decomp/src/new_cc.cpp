// TMB decompilation: new_cc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// set_new_handler(PFv_v)
TMB_ROUTINE(0x21aba8, "set_new_handler__FPFv_v", leaf, v0)
{
    const int32_t o__new_handler = call.read<int32_t>(sym::o__new_handler);
    call.write<int32_t>(sym::o__new_handler, static_cast<int32_t>(call.arg(0)));
    call.ret(o__new_handler);

    // The registers the original leaves.
    call.leave(3, 0x4e0000u); // v1
}

// what__C9bad_alloc
TMB_ROUTINE(0x21abc8, "what__C9bad_alloc", leaf, v0)
{
    call.ret(0x4f5ef0u);
}
