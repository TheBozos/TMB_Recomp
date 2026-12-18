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

// texmGetTextureDMATagAddress(int, unsigned int **)
TMB_ROUTINE(0x1f9090, "texmGetTextureDMATagAddress__FiPPUi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 4) + sym::texInfo.address));
    call.write<int32_t>(call.arg(1), static_cast<int32_t>(value + 0x10u));
    call.ret(sym::texInfo.address);

    // The registers the original leaves.
    call.leave(3, value + 0x10u); // v1
    call.leave(4, ((arg0 << 4) + sym::texInfo.address)); // a0
}

// texmCacheForAsm(QwData *)
TMB_ROUTINE(0x1fa7f0, "texmCacheForAsm__FP6QwData", leaf, v0)
{
    const int32_t texLastUsedCnt = call.read<int32_t>(sym::texLastUsedCnt);
    const int32_t texBins = call.read<int32_t>(sym::texBins);
    call.write<int32_t>(call.arg(0) + 0x44u, static_cast<int32_t>(texLastUsedCnt));
    call.write<int32_t>(call.arg(0) + 0x40u, 5052720);
    call.write<int32_t>(call.arg(0) + 0x48u, 5068720);
    call.write<int32_t>(call.arg(0) + 0x7cu, static_cast<int32_t>(texBins));
    call.ret(sym::texInfo.address);

    // The registers the original leaves.
    call.leave(3, sym::texBinE.address); // v1
    call.leave(5, texLastUsedCnt); // a1
    call.leave(6, texBins); // a2
}
