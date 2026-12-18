// TMB decompilation: tinfo_cc, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// name__C9type_info
TMB_ROUTINE(0x21b468, "name__C9type_info", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    call.ret(value);
}
