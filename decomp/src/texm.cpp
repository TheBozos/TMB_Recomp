// TMB decompilation: texm, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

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

// void texmUpdateLastUsed(int tex): the texture's slot in its bin's table (texBinE: 0x960 bytes a bin, 8 a slot;
// the bin in bits 20..24 of its texInfo word 4, the slot in word 8) stamped with texLastUsedCnt.
TMB_ROUTINE(0x1f9898, "texmUpdateLastUsed__Fi", leaf, none)
{
    const uint32_t info = sym::texInfo + (call.arg(0) << 4);
    const uint32_t bin = (call.read<uint32_t>(info + 4) >> 20) & 0x1f;
    const uint32_t slot = call.read<uint32_t>(info + 8) << 3;
    const uint32_t binOffset = static_cast<uint32_t>(bozo::mult(call.ctx->hi, call.ctx->lo, bin, 0x960));
    const uint32_t stamp = call.read<uint32_t>(sym::texLastUsedCnt);
    const uint32_t at = slot + binOffset + sym::texBinE;
    call.write<uint32_t>(at, stamp);
    call.leave(2, binOffset);           // v0
    call.leave(3, at);                  // v1
    call.leave(4, sym::texBinE);        // a0
    call.leave(5, stamp);               // a1
    call.leave(6, 0x960);               // a2
}

// texmPrepTexInfoZero(tGS_DISPFB2 *)
TMB_ROUTINE(0x1f91d0, "texmPrepTexInfoZero__FP11tGS_DISPFB2", leaf, v0)
{
    const int32_t value = call.read<int32_t>(call.arg(0));
    call.write<int32_t>(sym::displayBuffer, static_cast<int32_t>(((value & 0x1ffu) << 5)));
    call.ret(((value & 0x1ffu) << 5));
}

// texmGetMipLevels(int)
TMB_ROUTINE(0x1f9a10, "texmGetMipLevels__Fi", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    const int32_t value = call.read<int32_t>(((call.arg(0) << 4) + sym::texInfo.address) + 0x4u);
    call.ret(((static_cast<uint32_t>(value) >> 25) & 0x7u));

    // The registers the original leaves.
    call.leave(4, ((arg0 << 4) + sym::texInfo.address)); // a0
}
