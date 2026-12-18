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
