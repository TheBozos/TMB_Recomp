// TMB decompilation: shelloverlays, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// shellSetPlayerThatPaused(int)
TMB_ROUTINE(0x168148, "shellSetPlayerThatPaused__Fi", leaf, none)
{
    call.write<int32_t>(sym::gPlayerThatPaused, static_cast<int32_t>(call.arg(0)));
}

// shellOverlaysGetOddEven()
TMB_ROUTINE(0x168150, "shellOverlaysGetOddEven__Fv", leaf, v0)
{
    const int32_t oddEven = call.read<int32_t>(sym::oddEven);
    const bool isLess = static_cast<uint64_t>(0ll) < static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(oddEven)));
    call.ret(static_cast<uint32_t>(isLess));
}
