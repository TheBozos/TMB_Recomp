// TMB decompilation: texm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// texmRestoreCache(QwData *)
TMB_ROUTINE(0x1fa820, "texmRestoreCache__FP6QwData", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0) + 0x44u);
    call.write<int32_t>(sym::texLastUsedCnt, static_cast<int32_t>(value));
    call.ret(value);
}
