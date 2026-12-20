// TMB decompilation: aa. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Fb1Packet.h"
#include "records/GameData.h"
#include "records/ViewDefRec.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::Fb1Packet;
using tmb::decomp::records::GameData;
using tmb::decomp::records::ViewDefRec;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "frames/aa.h"
#include "records/ViewportDef.h"
#include "records/MotionBlurPacket.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::ViewportDef;
using tmb::decomp::records::MotionBlurPacket;

// void MotionBlurAA::setEnable(bool on, int which): stat_enabled[which] = on.
TMB_ROUTINE(0x1bd318, "setEnable__12MotionBlurAAbi", leaf, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    call.leave(v0, sym::stat_enabled);
    call.leave(a1, (call.reg(a1) << 2) + sym::stat_enabled);
    element<&GameData::stat_enabled>(call.reg(a1)) = call.reg(a0);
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
    // type: fb1 MotionBlurPacket
    // type: fb0 MotionBlurPacket
    call.leave(v1, sym::fb0Packet);
    call.leave(a2, kSelectors);
    ctx->fu[12] = bozo::fdiv(ctx, ctx->fu[12], k100);
    call.leave(a1, fb1);
    call.leave(a0, fb0);
    ctx->fu[0] = bozo::ps2f::toInt(ctx->fu[12]);
    const int64_t fix = static_cast<int16_t>(ctx->fu[0]);
    const uint64_t word = (static_cast<uint64_t>(fix) << 32) | kSelectors;
    call.leave64(v0, word);
    as<MotionBlurPacket>(fb0)->alpha = word;
    as<MotionBlurPacket>(fb1)->alpha = word;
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
    as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS1 = call.reg64(s1);
    call.leave(v0, 0x500000);
    f[12] = bozo::fmul(ctx, f[12], f[0]);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    call.leave(s1, 0x140);
    as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS2 = call.reg64(s2);
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(s2, 0x500000);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    call.leave(s2, call.reg(s2) - 0x1160);
    // fb1Packet;
    call.leave(v0, call.reg(v0) - 0x1660);
    // fb0Packet;
    as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS0 = call.reg64(s0);
    as<MotionBlurAASetEnlargeFrame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(s2, call.reg(s1) + call.reg(s2));
    call.leave(s1, call.reg(s1) + call.reg(v0));
    f[0] = bozo::ps2f::toInt(f[12]);
    call.leave(s0, f[0]);
    call.leave(s0, call.reg(s0) << 16);
    call.leave(s0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(s0)) >> 16));
    if (call.callGuest(8, kViewGetDef, kAfterViewGetDef)) return;
afterViewGetDef:
    // type: s2 MotionBlurPacket
    // type: s1 MotionBlurPacket
    // type: v0 ViewportDef
    call.leave(v1, as<ViewportDef>(call.reg(v0))->offsetX);
    call.leave(a1, 0 - call.reg(s0));
    call.leave64(ra, as<MotionBlurAASetEnlargeFrame>(call.sp())->savedRa);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(v1) + 8);
    call.leave(v1, call.reg(s0) + call.reg(v1));
    as<MotionBlurPacket>(call.reg(s1))->uv0U = call.reg(v1);
    call.leave(a0, as<ViewportDef>(call.reg(v0))->offsetY);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(a0, call.reg(a0) + 8);
    call.leave(a0, call.reg(s0) + call.reg(a0));
    as<MotionBlurPacket>(call.reg(s1))->uv0V = call.reg(a0);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->offsetX);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(v1) + 8);
    call.leave(v1, call.reg(s0) + call.reg(v1));
    as<MotionBlurPacket>(call.reg(s2))->uv0U = call.reg(v1);
    call.leave(a0, as<ViewportDef>(call.reg(v0))->offsetY);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(s0, call.reg(s0) + call.reg(a0));
    as<MotionBlurPacket>(call.reg(s2))->uv0V = call.reg(s0);
    call.leave64(s0, as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS0);
    call.leave(a0, as<ViewportDef>(call.reg(v0))->width);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->offsetX);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(v1, call.reg(v1) + 8);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    as<MotionBlurPacket>(call.reg(s1))->uv1U = call.reg(a0);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->height);
    call.leave(a0, as<ViewportDef>(call.reg(v0))->offsetY);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(a1) + call.reg(v1));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) + call.reg(a0));
    as<MotionBlurPacket>(call.reg(s1))->uv1V = call.reg(v1);
    call.leave64(s1, as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS1);
    call.leave(a0, as<ViewportDef>(call.reg(v0))->width);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->offsetX);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    call.leave(v1, call.reg(v1) + 8);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    as<MotionBlurPacket>(call.reg(s2))->uv1U = call.reg(a0);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->offsetY);
    call.leave(a0, as<ViewportDef>(call.reg(v0))->height);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) + 8);
    call.leave(a1, call.reg(a1) + call.reg(a0));
    call.leave(a1, call.reg(a1) + call.reg(v1));
    as<MotionBlurPacket>(call.reg(s2))->uv1V = call.reg(a1);
    call.leave64(s2, as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS2);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x1bd330, 0x1bd394u);
TMB_WAITS(0x1bd330);
// void MotionBlurAA::drawOverlay(int which, int view): when stat_enabled[view] is set, sends the view's blur packet
// over GIF DMA (channel 2, device path): sceGsSyncPath(0, 0), FlushCache(0), D2_QWC = 0, D2_TADR = (which ? fb0Packet
// : fb1Packet) + view * 0x140 (written from at = 0x10010000 - 0x5fd0 as the original addresses it), D_STAT = 4 (channel
// 2's done bit cleared), D2_CHCR = 0x145 (chain, start). s1 = which, s0 = view; frame 0x30.
TMB_ROUTINE(0x1bd478, "drawOverlay__12MotionBlurAAii", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, view = 16, which = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSceGsSyncPath = 0x203c18, kFlushCache = 0x223820, kSynced = 0x1bd4b4, kFlushed = 0x1bd4bc, kPacket1 = 0x1bd4e0, kSend = 0x1bd4ec, kDone = 0x1bd518
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x30, {{view, 0}, {which, 0x10}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSynced:
        goto synced;
    case kFlushed:
        goto flushed;
    case kPacket1:
        goto packet1;
    case kSend:
        goto send;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x30, {{view, 0}, {which, 0x10}, {ra, 0x20}});
    call.leave(v0, 0x490000);
    call.leave(v0, call.reg(v0) - 0x5970); // stat_enabled
    call.move(view, a1);
    call.leave(v1, call.reg(view) << 2);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(v0, element<&GameData::stat_enabled>(call.reg(v1)));
    call.move(which, a0);
    if (call.reg64(v0) == 0)
        goto done;
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    call.leave(v0, 0x10000000);
    call.leave64(v0, call.reg64(v0) | 0xa020ull);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // D2_QWC
    call.leave(v1, 0x140);
    if (call.reg64(which) == 0)
        goto packet1;
    call.leave(v0, 0x500000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(view), call.reg(v1)));
    call.leave(v0, call.reg(v0) - 0x1660);
    goto send; // fb0Packet
packet1:
    call.leave(v0, 0x500000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(view), call.reg(v1)));
    call.leave(v0, call.reg(v0) - 0x1160); // fb1Packet
send:
    call.leave(a1, call.reg(v1) + call.reg(v0));
    call.leave(v1, 0x10000000);
    call.leave(at, 0x10010000);
    tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x5fd0), call.reg(a1)); // D2_TADR
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    call.leave(a0, 4);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    call.leave(v0, 0x10000000);
    call.leave64(v0, call.reg64(v0) | 0xa000ull);
    call.leave(v1, 0x145);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
done:
    return finish();
}
TMB_RESUMES(0x1bd478, 0x1bd4b4u, 0x1bd4bcu, 0x1bd4e0u, 0x1bd4ecu, 0x1bd518u);
TMB_WAITS(0x1bd478);

// void MotionBlurAA::init(int numViews, float shift, float alpha): builds, for each view i (s7), two GS packets that
// draw the frame buffer back over itself as a textured sprite, shifted and blended: fb0Packet and fb1Packet + i *
// 0x140 (s0, s1). gNumViews = numViews; shift and alpha are scaled by 128 / 100 and made ints (s6 = the shift, fp = -it;
// the alpha's 16 bits kept at the top of the doubleword at sp +0). Per view, from viewGetDef(i) (v0: halfwords +4/+6,
// +8/+0xa its width/height w/h, +0xc/+0xe; words +0x18/+0x1c), each packet (written in the original's order): +0 a
// quadword cleared (por) with word 0 = 0x7000000e (DMA END, 14 quadwords); +0x10 the GIF tag 0x1000000000000007 / 0xe
// (A+D, 7 pairs); then (data, GS register): TEX0_1 (6) = w*h/32 (packet 0) or w*h/64 (packet 1) | (w >> 6 & 0x3f) <<
// 14 | 0xea81 << 20; TEX1_1 (0x14) = 0x60; TEST_1 (0x47) = 0; ALPHA_1 (0x42) = the alpha << 32 | 0x64; TEXA (0x3b) =
// 0x8000000080; PABE (0x49) = 0; FBA_1 (0x4a) = 0; then the sprite's GIF tag 0x50ab400000008001 / 0x53531 (RGBAQ, UV,
// XYZ2, UV, XYZ2): RGBAQ words 0x80, UV (+0xb0) = (+0xc << 4) + shift, (+0xe << 4) + shift (+ 8 in packet 1), XYZ2
// (+0xc0) = (+0x18 << 4) - (+4 << 3), ..., z 10000, the second corner (+0xd0, +0xe0) likewise with -shift and the
// far edges. Frame 0xb0, saved by hand where the original saves (after its first float loads).
TMB_ROUTINE(0x1bcec8, "init__12MotionBlurAAiff", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, packet0 = 16, packet1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, view = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kViewGetDef = 0x1fe560, kHaveDef = 0x1bcf7c, kViewLoop = 0x1bcf50, kDone = 0x1bd280
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kViewLoop:
        goto viewLoop;
    case kHaveDef:
        goto haveDef;
    case kDone:
        goto done;
    default:
        return;
    }
    call.leave(at, 0x43000000); // 128.0f
    f[0] = call.reg(at);
    call.leave(sp, call.sp() - 0xb0);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = call.reg(at);
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    as<MotionBlurAAInitFrame>(call.sp())->savedS7 = call.reg64(view);
    f[12] = bozo::fmul(ctx, f[12], f[0]);
    as<MotionBlurAAInitFrame>(call.sp())->savedS6 = call.reg64(s6);
    as<MotionBlurAAInitFrame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(view, 0);
    f[13] = bozo::fdiv(ctx, f[13], f[1]);
    as<MotionBlurAAInitFrame>(call.sp())->savedFp = call.reg64(fp);
    f[12] = bozo::fdiv(ctx, f[12], f[1]);
    as<MotionBlurAAInitFrame>(call.sp())->savedS5 = call.reg64(s5);
    as<MotionBlurAAInitFrame>(call.sp())->savedS4 = call.reg64(s4);
    as<MotionBlurAAInitFrame>(call.sp())->savedS3 = call.reg64(s3);
    as<MotionBlurAAInitFrame>(call.sp())->savedS2 = call.reg64(s2);
    as<MotionBlurAAInitFrame>(call.sp())->savedS1 = call.reg64(packet1);
    f[0] = bozo::ps2f::toInt(f[13]);
    call.leave(v0, f[0]);
    as<MotionBlurAAInitFrame>(call.sp())->savedS0 = call.reg64(packet0);
    f[0] = bozo::ps2f::toInt(f[12]);
    call.leave(v1, f[0]);
    sdata->gNumViews = call.reg(a0);
    call.leave(v0, call.reg(v0) << 16);
    call.leave(v1, call.reg(v1) << 16);
    call.leave(s6, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 16));
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 16));
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
        goto done;
    call.leave64(v1, call.reg64(v1) << 48);
    call.leave(fp, 0 - call.reg(s6));
    as<MotionBlurAAInitFrame>(call.sp())->alphaHigh = call.reg64(v1);
viewLoop:
    call.leave(packet0, 0x140);
    call.leave(a0, 0x500000);
    call.leave64(packet0, bozo::mult(ctx->hi, ctx->lo, call.reg(view), call.reg(packet0)));
    call.leave(v1, 0x500000);
    call.leave(packet1, call.reg(a0) - 0x1160); // fb1Packet
    call.leave(v0, call.reg(v1) - 0x1660); // fb0Packet
    call.move(a0, view);
    call.leave(view, call.reg(view) + 1);
    call.leave(packet1, call.reg(packet0) + call.reg(packet1));
    call.leave(packet0, call.reg(packet0) + call.reg(v0));
    if (call.callGuest(8, kViewGetDef, kHaveDef)) return;
haveDef:
    // type: v0 ViewportDef
    call.leave(a0, as<ViewDefRec>(call.reg(v0) + 0x8)->highHalf);
    call.leaveCopy(a2, 0);
    call.leave(a1, as<ViewportDef>(call.reg(v0))->bufferWidth);
    call.leave(v1, 0x70000000);
    tmb::decomp::lifted::st128(call, call.reg(packet1), &call.ctx->r[a2]);
    call.leave64(v1, call.reg64(v1) | 0xeull);
    tmb::decomp::lifted::st128(call, call.reg(packet0), &call.ctx->r[a2]);
    call.leave(t0, 0x10000000);
    call.leave64(t0, call.reg64(t0) << 32);
    call.leave64(t0, call.reg64(t0) | 0x7ull);
    call.leave(a2, 0xe);
    call.write<uint64_t>(call.reg(packet0) + 0x10, call.reg64(t0));
    call.write<uint64_t>(call.reg(packet0) + 0x18, call.reg64(a2));
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(a0)));
    call.write<uint32_t>(call.reg(packet0), call.reg(v1));
    call.leave(a3, 0xffffffff);
    call.leave(t3, 0xea81);
    call.leave64(t3, call.reg64(t3) << 20);
    call.leave(t2, 0x14);
    call.leave64(a0, as<MotionBlurAAInitFrame>(call.sp())->alphaHigh);
    call.leave(t6, 0x47);
    as<Fb1Packet>(call.reg(packet1))->gifTag = call.reg64(t0);
    call.leave(a3, static_cast<int64_t>(call.reg64(a3)) < static_cast<int64_t>(call.reg64(a1)));
    as<Fb1Packet>(call.reg(packet1))->gifRegs = call.reg64(a2);
    call.leave64(t1, static_cast<uint64_t>(static_cast<int64_t>(call.reg64(a0)) >> 16));
    as<Fb1Packet>(call.reg(packet1))->dmaTagWord = call.reg(v1);
    call.leave(a0, call.reg(a1) + 0x1f);
    if (call.reg64(a3) != 0)
        call.leave64(a0, call.reg64(a1));
    call.leave(a2, call.reg(a1) + 0x3f);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->bufferWidth);
    call.leave(a0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a0)) >> 5));
    call.leave64(a0, call.reg64(a0) << 32);
    if (call.reg64(a3) != 0)
        call.leave64(a2, call.reg64(a1));
    call.leave(v1, call.reg(v1) >> 6);
    call.leave64(a0, call.reg64(a0) >> 32);
    call.leave64(v1, call.reg64(v1) & 0x3full);
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 6));
    call.leave64(v1, call.reg64(v1) << 14);
    call.leave64(a2, call.reg64(a2) << 32);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
    call.leave64(a2, call.reg64(a2) >> 32);
    call.leave64(a0, call.reg64(a0) | call.reg64(t3));
    call.leave(a3, 6);
    as<Fb1Packet>(call.reg(packet0))->tex0 = call.reg64(a0);
    call.leave(t0, 0x60);
    call.leave(a1, 0x64);
    call.leave(s2, 0x42);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->bufferWidth);
    call.leave64(t1, call.reg64(t1) | call.reg64(a1));
    call.write<uint64_t>(call.reg(packet0) + 0x28, call.reg64(a3));
    call.leave(s3, 0x80);
    call.leave64(s3, call.reg64(s3) << 32);
    call.leave64(s3, call.reg64(s3) | 0x80ull);
    call.leave(v1, call.reg(v1) >> 6);
    call.write<uint64_t>(call.reg(packet0) + 0x30, call.reg64(t0));
    call.leave64(v1, call.reg64(v1) & 0x3full);
    as<Fb1Packet>(call.reg(packet0) + 0x10)->tex0Reg = call.reg64(t2);
    call.leave64(v1, call.reg64(v1) << 14);
    as<Fb1Packet>(call.reg(packet0) + 0x18)->tex1 = call.reg64(t6);
    call.leave64(a2, call.reg64(a2) | call.reg64(v1));
    call.leave(t7, 0x3b);
    call.leave64(a2, call.reg64(a2) | call.reg64(t3));
    call.leave(t4, 0x49);
    as<Fb1Packet>(call.reg(packet1))->tex0 = call.reg64(a2);
    call.leave(t5, 0x4a);
    as<Fb1Packet>(call.reg(packet0) + 0x18)->tex1Reg = call.reg64(t1);
    call.leave(a2, 0x50000);
    call.leave64(a2, call.reg64(a2) | 0x3531ull);
    as<Fb1Packet>(call.reg(packet0) + 0x8)->alpha = call.reg64(s2);
    call.leave(t3, 0x50ab0000);
    call.leave64(t3, call.reg64(t3) | 0x4000ull);
    call.leave64(t3, call.reg64(t3) << 32);
    call.leave64(t3, call.reg64(t3) | 0x8001ull);
    as<Fb1Packet>(call.reg(packet0) + 0x28)->tex1Reg = call.reg64(s3);
    call.leave(a0, 0x80);
    as<Fb1Packet>(call.reg(packet0) + 0x28)->test = call.reg64(t7);
    call.leave(a1, call.reg(packet0) + 0xa0);
    // type: a1 MotionBlurPacket 0xa0
    as<Fb1Packet>(call.reg(packet1))->tex0Reg = call.reg64(a3);
    call.leave(v1, call.reg(packet1) + 0xa0);
    as<Fb1Packet>(call.reg(packet1))->tex1 = call.reg64(t0);
    call.leave(s4, call.reg(packet1) + 0xc0);
    as<Fb1Packet>(call.reg(packet1))->tex1Reg = call.reg64(t2);
    call.leave(t0, call.reg(packet0) + 0xc0);
    // type: t0 MotionBlurPacket 0xc0
    as<Fb1Packet>(call.reg(packet1))->test = 0;
    call.leave(a3, 0x2710);
    as<Fb1Packet>(call.reg(packet0) - 0x30)->pabe = 0;
    call.leave(s5, call.reg(packet0) + 0xe0);
    // type: s5 MotionBlurPacket 0xe0
    as<Fb1Packet>(call.reg(packet1))->testReg = call.reg64(t6);
    call.leave(t2, call.reg(packet1) + 0xe0);
    as<Fb1Packet>(call.reg(packet1))->alpha = call.reg64(t1);
    as<Fb1Packet>(call.reg(packet1))->alphaReg = call.reg64(s2);
    as<Fb1Packet>(call.reg(packet1))->texa = call.reg64(s3);
    as<Fb1Packet>(call.reg(packet1))->texaReg = call.reg64(t7);
    as<Fb1Packet>(call.reg(packet1))->pabe = 0;
    as<Fb1Packet>(call.reg(packet0) - 0x18)->fbaReg = 0;
    as<Fb1Packet>(call.reg(packet0) + 0x8)->spriteTag = call.reg64(a2);
    call.write<uint64_t>(call.reg(packet0) + 0x78, call.reg64(t4));
    call.write<uint64_t>(call.reg(packet0) + 0x88, call.reg64(t5));
    call.write<uint64_t>(call.reg(packet0) + 0x90, call.reg64(t3));
    as<Fb1Packet>(call.reg(packet1))->spriteRegs = call.reg64(a2);
    as<Fb1Packet>(call.reg(packet1))->pabeReg = call.reg64(t4);
    as<Fb1Packet>(call.reg(packet1))->fba = 0;
    as<Fb1Packet>(call.reg(packet1))->fbaReg = call.reg64(t5);
    as<Fb1Packet>(call.reg(packet1))->spriteTag = call.reg64(t3);
    as<Fb1Packet>(call.reg(packet1))->colorR = call.reg(a0);
    call.write<uint64_t>(call.reg(packet0) + 0x80, 0);
    as<Fb1Packet>(call.reg(packet0) - 0x14)->uv0V = call.reg(a0);
    as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorA = call.reg(a0);
    as<Fb1Packet>(call.reg(v1) - 0xa0)->colorA = call.reg(a0);
    as<Fb1Packet>(call.reg(v1) - 0xa0)->colorG = call.reg(a0);
    as<Fb1Packet>(call.reg(v1) - 0xa0)->colorB = call.reg(a0);
    as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorG = call.reg(a0);
    as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorB = call.reg(a0);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->offsetX);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(s6) + call.reg(v1));
    as<Fb1Packet>(call.reg(packet0))->uv0U = call.reg(v1);
    call.leave(a0, as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(a0, call.reg(s6) + call.reg(a0));
    as<Fb1Packet>(call.reg(packet0) - 0x14)->xyz0Z = call.reg(a0);
    call.leave(a1, as<ViewportDef>(call.reg(v0))->offsetX);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(a1, call.reg(s6) + call.reg(a1));
    as<Fb1Packet>(call.reg(packet1))->uv0U = call.reg(a1);
    call.leave(v1, as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(v1, call.reg(v1) + 8);
    call.leave(v1, call.reg(s6) + call.reg(v1));
    as<Fb1Packet>(call.reg(packet1))->uv0V = call.reg(v1);
    call.leave(a0, std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x18)->word));
    call.leave(v1, as<ViewportDef>(call.reg(v0))->width);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 3);
    call.leave(a0, call.reg(a0) - call.reg(v1));
    call.write<uint32_t>(call.reg(packet0) + 0xc0, call.reg(a0));
    as<Fb1Packet>(call.reg(packet1))->xyz0X = call.reg(a0);
    call.leave(a1, std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x1c)->word));
    call.leave(v1, as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf);
    call.leave(a1, call.reg(a1) << 4);
    call.leave(v1, call.reg(v1) << 3);
    call.leave(a1, call.reg(a1) - call.reg(v1));
    as<Fb1Packet>(call.reg(s4) - 0xc0)->xyz0Y = call.reg(a1);
    as<MotionBlurPacket>(call.reg(t0) - 0xc0)->xyz0Y = call.reg(a1);
    as<Fb1Packet>(call.reg(s4) - 0xc0)->xyz0Z = call.reg(a3);
    as<MotionBlurPacket>(call.reg(t0) - 0xc0)->xyz0Z = call.reg(a3);
    call.leave(a2, sdata->gNumViews);
    call.leave(a0, as<ViewDefRec>(call.reg(v0) + 0x2)->highHalf);
    call.leave(v1, as<ViewDefRec>(call.reg(v0) + 0xa)->highHalf);
    call.leave(a2, static_cast<int64_t>(call.reg64(view)) < static_cast<int64_t>(call.reg64(a2)));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(fp) + call.reg(a0));
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.write<uint32_t>(call.reg(packet0) + 0xd0, call.reg(a0));
    call.leave(v1, as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf);
    call.leave(a0, as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(fp) + call.reg(v1));
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.write<uint32_t>(call.reg(packet0) + 0xd4, call.reg(v1));
    call.leave(a0, as<ViewDefRec>(call.reg(v0) + 0x2)->highHalf);
    call.leave(v1, as<ViewportDef>(call.reg(v0))->offsetX);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(fp) + call.reg(a0));
    call.leave(a0, call.reg(a0) + call.reg(v1));
    as<Fb1Packet>(call.reg(packet1))->uv1U = call.reg(a0);
    call.leave(v1, as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf);
    call.leave(a0, as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf);
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(fp) + call.reg(v1));
    call.leave(v1, call.reg(v1) + call.reg(a0));
    as<Fb1Packet>(call.reg(packet1))->uv1V = call.reg(v1);
    call.leave(a0, std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x18)->word));
    call.leave(v1, as<ViewportDef>(call.reg(v0))->width);
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v1, call.reg(v1) << 3);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    call.write<uint32_t>(call.reg(packet0) + 0xe0, call.reg(a0));
    as<Fb1Packet>(call.reg(packet1))->xyz1X = call.reg(a0);
    call.leave(a1, as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf);
    call.leave(v1, std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x1c)->word));
    as<MotionBlurPacket>(call.reg(s5) - 0xe0)->xyz1Z = call.reg(a3);
    call.leave(a1, call.reg(a1) << 3);
    call.leave(v1, call.reg(v1) << 4);
    as<Fb1Packet>(call.reg(t2) - 0xe0)->xyz1Z = call.reg(a3);
    call.leave(v1, call.reg(v1) + call.reg(a1));
    as<MotionBlurPacket>(call.reg(s5) - 0xe0)->xyz1Y = call.reg(v1);
    as<Fb1Packet>(call.reg(t2) - 0xe0)->xyz1Y = call.reg(v1);
    if (call.reg64(a2) != 0) { if (call.checkpoint(32, kViewLoop)) { return; } goto viewLoop; }
done:
    call.leave64(ra, as<MotionBlurAAInitFrame>(call.sp())->savedRa);
    call.leave64(fp, as<MotionBlurAAInitFrame>(call.sp())->savedFp);
    call.leave64(view, as<MotionBlurAAInitFrame>(call.sp())->savedS7);
    call.leave64(s6, as<MotionBlurAAInitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<MotionBlurAAInitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<MotionBlurAAInitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<MotionBlurAAInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<MotionBlurAAInitFrame>(call.sp())->savedS2);
    call.leave64(packet1, as<MotionBlurAAInitFrame>(call.sp())->savedS1);
    call.leave64(packet0, as<MotionBlurAAInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1bcec8, 0x1bcf50u, 0x1bcf7cu, 0x1bd280u);
TMB_WAITS(0x1bcec8);
