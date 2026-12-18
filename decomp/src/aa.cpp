// TMB decompilation: aa. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void MotionBlurAA::setEnable(bool on, int which): stat_enabled[which] = on.
TMB_ROUTINE(0x1bd318, "setEnable__12MotionBlurAAbi", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    call.leave(v0, sym::stat_enabled);
    call.leave(a1, (call.reg(a1) << 2) + sym::stat_enabled);
    call.write<uint32_t>(call.reg(a1), call.reg(a0));
}
TMB_WAITS(0x1bd318);

// void MotionBlurAA::setAlpha(float alpha, int which): the two frame-buffer packets' (fb0Packet, fb1Packet, 0x140
// bytes each) doubleword +0x50 of entry `which` set to ((int16)(int)(alpha * 128 / 100) << 32) | 100: the GS ALPHA
// register's FIX field and its blend selectors.
TMB_ROUTINE(0x1bd2b0, "setAlpha__12MotionBlurAAfi", leaf, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    enum : uint32_t
    {
        k128 = 0x43000000, k100 = 0x42c80000, kPacketSize = 0x140, kSelectors = 0x64
    };
    R5900Context *ctx = call.ctx;
    ctx->fu[0] = k128;
    ctx->fu[1] = k100;
    call.leave(at, k100);
    call.leave(v0, kPacketSize);
    const uint32_t offset = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), kPacketSize));
    ctx->fu[12] = bozo::fmul(ctx, ctx->fu[12], k128);
    const uint32_t fb1 = offset + sym::fb1Packet;
    const uint32_t fb0 = offset + sym::fb0Packet;
    call.leave(v1, sym::fb0Packet);
    call.leave(a2, kSelectors);
    ctx->fu[12] = bozo::fdiv(ctx, ctx->fu[12], k100);
    call.leave(a1, fb1);
    call.leave(a0, fb0);
    ctx->fu[0] = bozo::ps2f::toInt(ctx->fu[12]);
    const int64_t fix = static_cast<int16_t>(ctx->fu[0]);
    const uint64_t word = (static_cast<uint64_t>(fix) << 32) | kSelectors;
    call.leave64(v0, word);
    call.write<uint64_t>(fb0 + 0x50, word);
    call.write<uint64_t>(fb1 + 0x50, word);
}
TMB_WAITS(0x1bd2b0);
// void MotionBlurAA::setEnlarge(float percent, int buffer): enlarges the blur copy by percent (128 * percent / 100
// pixels, as a short) in both frame-buffer packets of the buffer (fb0Packet / fb1Packet + 0x140 * buffer): from the
// view (viewGetDef) the source corners (+0xb0/+0xb4: 16 * the offsets at +0xc/+0xe, plus 8, plus the enlargement;
// fb1 without the 8 on +0xb4) and the far corners (+0xd0/+0xd4: 16 * (size +4/+6 + offset), plus 8, less it).
TMB_ROUTINE(0x1bd330, "setEnlarge__12MotionBlurAAfi", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetDef = 0x1fe560, kAfterViewGetDef = 0x1bd394
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewGetDef:
        goto afterViewGetDef;
    default:
        return;
    }
    call.leave(at, 0x43000000); // 128.0f
    f[0] = call.reg(at);
    call.leave(sp, call.sp() - 0x40);
    call.write<uint64_t>(call.sp() + 0x10, call.reg64(s1));
    call.leave(v0, 0x500000);
    f[12] = bozo::fmul(ctx, f[12], f[0]);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    call.leave(s1, 0x140);
    call.write<uint64_t>(call.sp() + 0x20, call.reg64(s2));
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(s2, 0x500000);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    call.leave(s2, call.reg(s2) - 0x1160);
    // fb1Packet;
    call.leave(v0, call.reg(v0) - 0x1660);
    // fb0Packet;
    call.write<uint64_t>(call.sp(), call.reg64(s0));
    call.write<uint64_t>(call.sp() + 0x30, call.reg64(ra));
    call.leave(s2, call.reg(s1) + call.reg(s2));
    call.leave(s1, call.reg(s1) + call.reg(v0));
    f[0] = bozo::ps2f::toInt(f[12]);
    call.leave(s0, f[0]);
    call.leave(s0, call.reg(s0) << 16);
    call.leave(s0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(s0)) >> 16));
    if (call.callGuest(8, kViewGetDef, kAfterViewGetDef)) return;
afterViewGetDef:
    call.leave(v1, call.read<uint16_t>((call.reg(v0) + 0xc)));
    call.leave(a1, 0 - call.reg(s0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(v1) + 8);
    call.leave(v1, call.reg(s0) + call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0xb0, call.reg(v1));
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 0xe)));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(a0, call.reg(a0) + 8);
    call.leave(a0, call.reg(s0) + call.reg(a0));
    call.write<uint32_t>(call.reg(s1) + 0xb4, call.reg(a0));
    call.leave(v1, call.read<uint16_t>((call.reg(v0) + 0xc)));
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(v1) + 8);
    call.leave(v1, call.reg(s0) + call.reg(v1));
    call.write<uint32_t>(call.reg(s2) + 0xb0, call.reg(v1));
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 0xe)));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(s0, call.reg(s0) + call.reg(a0));
    call.write<uint32_t>(call.reg(s2) + 0xb4, call.reg(s0));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 4)));
    call.leave(v1, call.read<uint16_t>((call.reg(v0) + 0xc)));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(v1, call.reg(v1) + 8);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.write<uint32_t>(call.reg(s1) + 0xd0, call.reg(a0));
    call.leave(v1, call.read<uint16_t>((call.reg(v0) + 6)));
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 0xe)));
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(a1) + call.reg(v1));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.write<uint32_t>(call.reg(s1) + 0xd4, call.reg(v1));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 4)));
    call.leave(v1, call.read<uint16_t>((call.reg(v0) + 0xc)));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(v1, call.reg(v1) + 8);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.write<uint32_t>(call.reg(s2) + 0xd0, call.reg(a0));
    call.leave(v1, call.read<uint16_t>((call.reg(v0) + 0xe)));
    call.leave(a0, call.read<uint16_t>((call.reg(v0) + 6)));
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) + 8);
    call.leave(a1, call.reg(a1) + call.reg(a0));
    call.leave(a1, call.reg(a1) + call.reg(v1));
    call.write<uint32_t>(call.reg(s2) + 0xd4, call.reg(a1));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1bd330, 0x1bd394u);
TMB_WAITS(0x1bd330);
