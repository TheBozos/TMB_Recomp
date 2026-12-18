// TMB decompilation: vibuf, the VIF1 packet ring. Written by hand from the lifted routines; the rest of the file
// (the DMA channel's registers) stays lifted.
#include "tmb/decomp/routine.h"

#include <cstdint>

using tmb::decomp::Call;

namespace
{
    enum Reg
    {
        v0 = 2, v1 = 3, a0 = 4, a2 = 6
    };
    // ViBuf: the ring's base 0, the current block 4, its quadwords 8.
    constexpr uint32_t kBase = 0, kBlock = 4, kQwc = 8;
}

// int getFIFOindex(ViBuf *vb, void *at): the 2 KB slot of the ring an address is in, 0 at the current block's end
// (as a physical address: the low 28 bits).
TMB_ROUTINE(0x202438, "getFIFOindex__FP5ViBufPv", leaf, v0)
{
    const uint32_t vb = call.arg(0);
    call.move(a2, a0);
    const uint32_t block = call.read<uint32_t>(vb + kBlock);
    const uint32_t end = ((call.read<uint32_t>(vb + kQwc) << 4) + block + 16) & 0x0fffffffu;
    call.leave(v1, end);
    call.leave(a0, block);
    if (call.reg64(5) == end)
        return call.ret(0);
    call.ret((call.arg(1) - call.read<uint32_t>(vb + kBase)) >> 11);
}
