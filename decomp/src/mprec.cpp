// TMB decompilation: mprec, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/Reent.h"
#include "records/Bigint.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::as;
using tmb::decomp::records::Reent;
using tmb::decomp::records::Bigint;

// _Bfree
TMB_ROUTINE(0x222038, "_Bfree", leaf, v0)
{
    // type: a1 Bigint
    // type: a0 Reent
    if (call.arg64(1) == 0)
    {
    }
    else
    {
        const int32_t value = as<Bigint>(call.arg(1))->k;
        const int32_t value2 = as<Reent>(call.arg(0))->freelist;
        const int32_t value3 = call.read<int32_t>(((value << 2) + value2));
        as<Bigint>(call.arg(1))->next = static_cast<int32_t>(value3);
        call.write<int32_t>(((value << 2) + value2), static_cast<int32_t>(call.arg(1)));
        call.ret(((value << 2) + value2));

        // The registers the original leaves.
        call.leave(3, value3); // v1
        call.leave(4, value2); // a0
    }
}
