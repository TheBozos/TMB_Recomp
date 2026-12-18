// TMB decompilation: pkt, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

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

// QwData *pktFlushVu1Objs(Vu1DmaPkt *pkt): flips the packet's double buffer: the index at +0xc becomes 1 when it was
// 0, else 0; +0x8 gets the buffer of the new index (pkt[index], +0x0 or +0x4) and the other one is returned.
TMB_ROUTINE(0x1ea628, "pktFlushVu1Objs__FP9Vu1DmaPkt", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6
    };
    const uint32_t pkt = call.arg(0);
    const uint32_t index = call.read<uint32_t>(pkt + 0xc) == 0 ? 1 : 0;
    const uint32_t current = pkt + index * 4, other = pkt + (index ? 0 : 4);
    const uint32_t buffer = call.read<uint32_t>(current);
    call.write<uint32_t>(pkt + 0xc, index);
    call.write<uint32_t>(pkt + 0x8, buffer);
    call.leave(v0, call.read<uint32_t>(other));

    // The registers the original leaves.
    call.leave(v1, index);
    call.leave(a1, other);
    call.leave(a2, buffer);
}

// void pktClipUVScroll(float *u, float *v): each scroll brought back into (-0.5, 0.5) by one step of 1: u from 0.5 up
// (inclusive) or -0.5 down (inclusive), v strictly past either. at and f0 keep the last constant / result.
TMB_ROUTINE(0x1e9af0, "pktClipUVScroll__FPfT0", leaf, none)
{
    enum
    {
        at = 1
    };
    constexpr uint32_t kHalf = 0x3f000000, kMinusHalf = 0xbf000000, kOne = 0x3f800000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const uint32_t u = call.arg(0), v = call.arg(1);
    const auto constant = [&](uint32_t bits) {
        call.leave(at, bits);
        f[0] = bits;
    };
    // u
    constant(kHalf);
    f[1] = call.read<uint32_t>(u);
    bozo::fcompare(ctx, bozo::ps2f::le(f[0], f[1]));
    bool wrap = true;
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        f[0] = bozo::fsub(ctx, f[1], f[0]);
    }
    else
    {
        constant(kMinusHalf);
        bozo::fcompare(ctx, bozo::ps2f::le(f[1], f[0]));
        if (bozo::fcond(ctx))
        {
            constant(kOne);
            f[0] = bozo::fadd(ctx, f[1], f[0]);
        }
        else
            wrap = false;
    }
    if (wrap)
        call.write<uint32_t>(u, f[0]);
    // v
    f[1] = call.read<uint32_t>(v);
    constant(kHalf);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        f[0] = bozo::fsub(ctx, f[1], f[0]);
        call.write<uint32_t>(v, f[0]);
        return;
    }
    constant(kMinusHalf);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (bozo::fcond(ctx))
    {
        constant(kOne);
        f[0] = bozo::fadd(ctx, f[1], f[0]);
        call.write<uint32_t>(v, f[0]);
    }
}
// void pktAttachAlphaOT(Vu1DmaPkt *pkt, Vu1DmaPkt *to): copies the quadword at the end of pkt's alpha ordering table
// (its table +0x10, plus 0x800: the closing tag) to to's write pointer (+8), 128 bits through v1 (ld128/st128).
TMB_ROUTINE(0x1ea760, "pktAttachAlphaOT__FP9Vu1DmaPktT0", leaf, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    call.leave(v0, call.read<uint32_t>(call.reg(a0) + 0x10));
    call.leave(a0, call.read<uint32_t>(call.reg(a1) + 8));
    tmb::decomp::lifted::ld128(call, (call.reg(v0) + 0x800), &call.ctx->r[v1]);
    tmb::decomp::lifted::st128(call, call.reg(a0), &call.ctx->r[v1]);
    return;
}
