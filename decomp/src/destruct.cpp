// TMB decompilation: destruct, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// CarUnlock::startUnlock()
TMB_ROUTINE(0x1256d0, "startUnlock__9CarUnlock", leaf, v0)
{
    call.write<int32_t>(call.arg(0) + 0xcu, 1);
    call.ret(1u);
}
