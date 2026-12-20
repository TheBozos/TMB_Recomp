// TMB decompilation: exception_cc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/GameData.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::fieldAt;
using tmb::decomp::as;
using tmb::decomp::records::GameData;

// __13bad_exception
TMB_ROUTINE(0x218ea8, "__13bad_exception", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 5201352);
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_13bad_exception.address); // v1
}

// __9exception
TMB_ROUTINE(0x218f40, "__9exception", leaf, v0)
{
    call.write<int32_t>(call.arg(0), 5201376);
    call.ret(call.arg(0));

    // The registers the original leaves.
    call.leave(3, sym::o_vt_9exception.address); // v1
}
