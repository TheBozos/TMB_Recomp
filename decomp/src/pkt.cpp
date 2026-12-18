// TMB decompilation: pkt, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// pktInitVu1Dma(P9Vu1DmaPktP6QwDataT1)
TMB_ROUTINE(0x1e9ad8, "pktInitVu1Dma__FP9Vu1DmaPktP6QwDataT1", leaf, none)
{
    call.write<int32_t>(call.arg(0) + 0x8u, static_cast<int32_t>(call.arg(1)));
    call.write<int32_t>(call.arg(0) + 0x4u, static_cast<int32_t>(call.arg(2)));
    call.write<int32_t>(call.arg(0) + 0xcu, 0);
    call.write<int32_t>(call.arg(0), static_cast<int32_t>(call.arg(1)));
}

// void pktInitReverseAlphaOT(Vu1DmaPkt *pkt, QwData *ot, QwData **heads): the alpha ordering table, 129 DMA "next"
// tags walking back from ot + 0x800 to ot (each pointing at the quadword before it; heads[i] the tag of slot i, from
// heads + 0x200 down), then an END tag at ot. The table and heads kept in pkt (+0x10, +0x14). a1 walks the tags, a2
// the heads, v1 counts.
TMB_ROUTINE(0x1ea710, "pktInitReverseAlphaOT__FP9Vu1DmaPktP6QwDataPP6QwData", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6, a3 = 7
    };
    constexpr uint32_t kNextTag = 0x20000000, kEndTag = 0x70000000, kSlot = 0x1ea728;
    const uint32_t pkt = call.arg(0);
    if (call.from != kSlot)
    {
        call.write<uint32_t>(pkt + 0x10, call.arg(1));
        call.leave(v1, 0x80);
        call.write<uint32_t>(pkt + 0x14, call.arg(2));
        call.leave(a1, call.arg(1) + 0x800);
        call.leave(a2, call.arg(2) + 0x200);
        call.leave(a3, kNextTag);
    }
    for (;;)
    {
        const uint32_t tag = call.reg(a1);
        call.leave(v0, tag - 16);
        call.write<uint32_t>(tag, call.reg(a3));
        call.write<uint32_t>(tag + 4, call.reg(v0));
        call.leave(v1, call.reg(v1) - 1);
        call.write<uint32_t>(call.reg(a2), tag);
        call.move(a1, v0);
        call.leave(a2, call.reg(a2) - 4);
        if (static_cast<int32_t>(call.reg(v1)) < 0)
            break;
        if (call.checkpoint(32, kSlot))
            return;
    }
    call.leave(v1, call.read<uint32_t>(pkt + 0x10));
    const uint32_t end[4] = {kEndTag, 0, 0, 0};
    call.leaveQuad(v0, end);
    tmb::decomp::sq(call.ram, call.reg(v1), end);
}
TMB_RESUMES(0x1ea710, 0x1ea728u);
