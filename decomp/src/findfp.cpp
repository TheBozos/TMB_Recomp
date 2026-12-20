// TMB decompilation: findfp, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "records/SFile.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::SFile;

// std
TMB_ROUTINE(0x21c310, "std", leaf, v0)
{
    // type: a0 SFile
    as<SFile>(call.arg(0))->reent = static_cast<int32_t>(call.arg(3));
    as<SFile>(call.arg(0))->flags = static_cast<int16_t>(call.arg(1));
    as<SFile>(call.arg(0))->file = static_cast<int16_t>(call.arg(2));
    as<SFile>(call.arg(0))->readFn = 2217824;
    as<SFile>(call.arg(0))->writeFn = 2217928;
    as<SFile>(call.arg(0))->seekFn = 2218056;
    as<SFile>(call.arg(0))->closeFn = 2218160;
    as<SFile>(call.arg(0))->p = 0;
    as<SFile>(call.arg(0))->readLeft = 0;
    as<SFile>(call.arg(0))->writeLeft = 0;
    as<SFile>(call.arg(0))->bufBase = 0;
    as<SFile>(call.arg(0))->lineBufSize = 0;
    as<SFile>(call.arg(0))->cookie = static_cast<int32_t>(call.arg(0));
    call.ret(0x21d760u);

    // The registers the original leaves.
    call.leave(3, 0x21d7c8u); // v1
    call.leave(8, 0x21d848u); // t0
    call.leave(9, 0x21d8b0u); // t1
}
