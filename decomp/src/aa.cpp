// TMB decompilation: aa. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Fb1Packet.h"
#include "records/GameData.h"
#include "records/ViewDefRec.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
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
    const uint32_t motionBlurAA = call.arg(0);
    enum
    {
        v0 = 2, a0 = 4, a1 = 5
    };
    {
        const uint32_t v0Value = sym::stat_enabled;
        const uint32_t a1Value = (call.reg(a1) << 2) + sym::stat_enabled;
        element<&GameData::stat_enabled>(a1Value) = motionBlurAA;
        call.leave(v0, v0Value);
        call.leave(a1, a1Value);
    }
}
TMB_WAITS(0x1bd318);

// void MotionBlurAA::setAlpha(float alpha, int which): the two frame-buffer packets' (fb0Packet, fb1Packet, 0x140
// bytes each) doubleword +0x50 of entry `which` set to ((int16)(int)(alpha * 128 / 100) << 32) | 100: the GS ALPHA
// register's FIX field and its blend selectors.
TMB_ROUTINE(0x1bd2b0, "setAlpha__12MotionBlurAAfi", leaf, none)
{
    const uint32_t motionBlurAA = call.arg(0);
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
    const uint32_t offset = static_cast<uint32_t>(bozo::mult(ctx->hi, ctx->lo, motionBlurAA, kPacketSize));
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
    uint32_t motionBlurPacket = call.reg(s1); // what s1 holds (a resume re-enters here)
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
    f[0] = 0x43000000u;
    call.leave(sp, call.sp() - 0x40);
    {
        {
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS1 = call.reg64(s1);
            f[12] = bozo::fmul(ctx, f[12], f[0]);
            f[1] = 0x42c80000u;
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS2 = call.reg64(s2);
            motionBlurPacket = 0x140u;
            call.leave(at, 0x42c80000);
            call.leave(v0, 0x500000);
            call.leave(s1, 0x140);
        }
    }
    call.leave64(s1, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), motionBlurPacket));
    motionBlurPacket = call.reg(s1);
    {
        {
            f[12] = bozo::fdiv(ctx, f[12], f[1]);
            // fb1Packet;
            const uint32_t v0Value = 0x500000u - 0x1660;
            // fb0Packet;
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS0 = call.reg64(s0);
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedRa = call.reg64(ra);
            const uint32_t s2Value = motionBlurPacket + sym::fb1Packet.address;
            const uint32_t s1Value = motionBlurPacket + v0Value;
            f[0] = bozo::ps2f::toInt(f[12]);
            const uint32_t s0Value = f[0];
            const uint32_t s0Value2 = s0Value << 16;
            const uint32_t s0Value3 = static_cast<uint32_t>(static_cast<int32_t>(s0Value2) >> 16);
            motionBlurPacket = s1Value;
            call.leave(v0, v0Value);
            call.leave(s0, s0Value3);
            call.leave(s1, s1Value);
            call.leave(s2, s2Value);
        }
    }
    if (call.callGuest(8, kViewGetDef, kAfterViewGetDef)) return;
afterViewGetDef:
    // type: s2 MotionBlurPacket
    // type: s1 MotionBlurPacket
    // type: v0 ViewportDef
    {
        {
            const uint32_t offsetX = as<ViewportDef>(call.reg(v0))->offsetX;
            const uint32_t a1Value = 0 - call.reg(s0);
            const uint64_t savedRa = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedRa;
            const uint32_t v1Value = offsetX << 4;
            const uint32_t v1Value2 = v1Value + 8;
            const uint32_t v1Value3 = call.reg(s0) + v1Value2;
            as<MotionBlurPacket>(motionBlurPacket)->uv0U = v1Value3;
            const uint32_t offsetY = as<ViewportDef>(call.reg(v0))->offsetY;
            const uint32_t a0Value = offsetY << 4;
            const uint32_t a0Value2 = a0Value + 8;
            const uint32_t a0Value3 = call.reg(s0) + a0Value2;
            as<MotionBlurPacket>(motionBlurPacket)->uv0V = a0Value3;
            const uint32_t offsetX2 = as<ViewportDef>(call.reg(v0))->offsetX;
            const uint32_t v1Value4 = offsetX2 << 4;
            const uint32_t v1Value5 = v1Value4 + 8;
            const uint32_t v1Value6 = call.reg(s0) + v1Value5;
            as<MotionBlurPacket>(call.reg(s2))->uv0U = v1Value6;
            const uint32_t offsetY2 = as<ViewportDef>(call.reg(v0))->offsetY;
            const uint32_t a0Value4 = offsetY2 << 4;
            const uint32_t s0Value4 = call.reg(s0) + a0Value4;
            as<MotionBlurPacket>(call.reg(s2))->uv0V = s0Value4;
            const uint64_t savedS0 = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS0;
            const uint32_t width = as<ViewportDef>(call.reg(v0))->width;
            const uint32_t offsetX3 = as<ViewportDef>(call.reg(v0))->offsetX;
            const uint32_t a0Value5 = width << 4;
            const uint32_t v1Value7 = offsetX3 << 4;
            const uint32_t a0Value6 = a1Value + a0Value5;
            const uint32_t v1Value8 = v1Value7 + 8;
            const uint32_t a0Value7 = a0Value6 + v1Value8;
            as<MotionBlurPacket>(motionBlurPacket)->uv1U = a0Value7;
            const uint32_t height = as<ViewportDef>(call.reg(v0))->height;
            const uint32_t offsetY3 = as<ViewportDef>(call.reg(v0))->offsetY;
            const uint32_t v1Value9 = height << 4;
            const uint32_t v1Value10 = a1Value + v1Value9;
            const uint32_t a0Value8 = offsetY3 << 4;
            const uint32_t v1Value11 = v1Value10 + a0Value8;
            as<MotionBlurPacket>(motionBlurPacket)->uv1V = v1Value11;
            const uint64_t savedS1 = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS1;
            const uint32_t width2 = as<ViewportDef>(call.reg(v0))->width;
            const uint32_t offsetX4 = as<ViewportDef>(call.reg(v0))->offsetX;
            const uint32_t a0Value9 = width2 << 4;
            const uint32_t v1Value12 = offsetX4 << 4;
            const uint32_t a0Value10 = a1Value + a0Value9;
            const uint32_t v1Value13 = v1Value12 + 8;
            const uint32_t a0Value11 = a0Value10 + v1Value13;
            as<MotionBlurPacket>(call.reg(s2))->uv1U = a0Value11;
            const uint32_t offsetY4 = as<ViewportDef>(call.reg(v0))->offsetY;
            const uint32_t height2 = as<ViewportDef>(call.reg(v0))->height;
            const uint32_t v1Value14 = offsetY4 << 4;
            const uint32_t a0Value12 = height2 << 4;
            const uint32_t v1Value15 = v1Value14 + 8;
            const uint32_t a1Value2 = a1Value + a0Value12;
            const uint32_t a1Value3 = a1Value2 + v1Value15;
            as<MotionBlurPacket>(call.reg(s2))->uv1V = a1Value3;
            const uint64_t savedS2 = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS2;
            const uint64_t s0Value5 = savedS0;
            const uint64_t s1Value2 = savedS1;
            motionBlurPacket = static_cast<uint32_t>(s1Value2);
            const uint64_t s2Value2 = savedS2;
            const uint64_t raValue = savedRa;
            call.leave(v1, v1Value15);
            call.leave(a0, a0Value12);
            call.leave(a1, a1Value3);
            call.leave64(s0, s0Value5);
            call.leave64(s1, s1Value2);
            call.leave64(s2, s2Value2);
            call.leave64(ra, raValue);
        }
    }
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
    uint32_t stat_enabled2;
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
    {
        call.leave(v0, sym::stat_enabled.address);
    }
    call.move(view, a1);
    call.leave(v1, call.reg(view) << 2);
    {
        const uint32_t v1Value = call.reg(v1) + call.reg(v0);
        stat_enabled2 = element<&GameData::stat_enabled>(v1Value);
        call.leave(v0, stat_enabled2);
        call.leave(v1, v1Value);
    }
    call.move(which, a0);
    if (wide(stat_enabled2) == 0)
        goto done;
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kSynced)) return;
synced:
    call.leave(a0, 0);
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    {
        const uint64_t v0Value = 0x10000000ull | 0xa020ull;
        call.leave64(v0, v0Value);
    }
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // D2_QWC
    call.leave(v1, 0x140);
    if (call.reg64(which) == 0)
        goto packet1;
    call.leave(v0, 0x500000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(view), call.reg(v1)));
    call.leave(v0, 0x500000u - 0x1660);
    goto send; // fb0Packet
packet1:
    call.leave(v0, 0x500000);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(view), call.reg(v1)));
    call.leave(v0, 0x500000u - 0x1160); // fb1Packet
send:
    call.leave(a1, call.reg(v1) + call.reg(v0));
    call.leave(v1, 0x10000000);
    call.leave(at, 0x10010000);
    tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x5fd0), call.reg(a1)); // D2_TADR
    call.leave64(v1, call.reg64(v1) | 0xe010ull);
    call.leave(a0, 4);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), call.reg(a0)); // D_STAT
    {
        const uint64_t v0Value2 = 0x10000000ull | 0xa000ull;
        call.leave64(v0, v0Value2);
        call.leave(v1, 0x145);
    }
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
    uint32_t a0Value12;
    uint32_t a0Value16;
    uint32_t a0Value19;
    uint64_t a0Value2;
    uint64_t a0Value5;
    uint32_t a0Value7;
    uint32_t a0Value9;
    uint32_t a1Value2;
    uint64_t a2Value4;
    uint64_t a2Value6;
    uint64_t a2Value7;
    uint64_t alphaHigh;
    uint32_t bufferWidth;
    uint32_t bufferWidth2;
    uint32_t gNumViews;
    uint32_t highHalf4;
    uint32_t highHalf5;
    uint64_t s3Value2;
    uint64_t t0Value2;
    uint64_t t1Value;
    uint64_t t3Value;
    uint64_t t3Value4;
    uint32_t v1Value10;
    uint32_t v1Value13;
    uint32_t v1Value19;
    uint32_t v1Value23;
    uint32_t v1Value8;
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
    f[0] = 0x43000000u;
    call.leave(sp, call.sp() - 0xb0);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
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
    {
        f[0] = bozo::ps2f::toInt(f[12]);
        const uint32_t v1Value = f[0];
        sdata->gNumViews = call.reg(a0);
        const uint32_t v0Value = call.reg(v0) << 16;
        const uint32_t v1Value2 = v1Value << 16;
        const uint32_t s6Value = static_cast<uint32_t>(static_cast<int32_t>(v0Value) >> 16);
        const uint32_t v1Value3 = static_cast<uint32_t>(static_cast<int32_t>(v1Value2) >> 16);
        call.leave(v0, v0Value);
        call.leave(v1, v1Value3);
        call.leave(s6, s6Value);
    }
    if (static_cast<int64_t>(call.reg64(a0)) <= 0)
        goto done;
    {
        const uint64_t v1Value4 = call.reg64(v1) << 48;
        const uint32_t fpValue = 0 - call.reg(s6);
        as<MotionBlurAAInitFrame>(call.sp())->alphaHigh = v1Value4;
        call.leave64(v1, v1Value4);
        call.leave(fp, fpValue);
    }
viewLoop:
    call.leave(packet0, 0x140);
    call.leave(a0, 0x500000);
    call.leave64(packet0, bozo::mult(ctx->hi, ctx->lo, call.reg(view), call.reg(packet0)));
    call.leave(v1, 0x500000);
    call.leave(packet1, 0x500000u - 0x1160); // fb1Packet
    call.leave(v0, 0x500000u - 0x1660); // fb0Packet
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
    {
        const uint64_t t0Value = 0x10000000ull << 32;
        t0Value2 = t0Value | 0x7ull;
        call.leave(a2, 0xe);
        call.leave64(t0, t0Value2);
    }
    call.write<uint64_t>(call.reg(packet0) + 0x10, t0Value2);
    call.write<uint64_t>(call.reg(packet0) + 0x18, 0xeull);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(a0)));
    call.write<uint32_t>(call.reg(packet0), call.reg(v1));
    {
        t3Value = 0xea81ull << 20;
        alphaHigh = as<MotionBlurAAInitFrame>(call.sp())->alphaHigh;
        call.leave64(a0, alphaHigh);
        call.leave(a3, 0xffffffffu);
        call.leave(t2, 0x14);
        call.leave64(t3, t3Value);
        call.leave(t6, 0x47);
    }
    as<Fb1Packet>(call.reg(packet1))->gifTag = t0Value2;
    call.leave(a3, static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(call.reg64(a1)));
    as<Fb1Packet>(call.reg(packet1))->gifRegs = 0xeull;
    call.leave64(t1, static_cast<uint64_t>(static_cast<int64_t>(alphaHigh) >> 16));
    as<Fb1Packet>(call.reg(packet1))->dmaTagWord = call.reg(v1);
    call.leave(a0, call.reg(a1) + 0x1f);
    if (call.reg64(a3) != 0)
        call.leave64(a0, call.reg64(a1));
    {
        const uint32_t a2Value = call.reg(a1) + 0x3f;
        bufferWidth = as<ViewportDef>(call.reg(v0))->bufferWidth;
        const uint32_t a0Value = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a0)) >> 5);
        a0Value2 = wide(a0Value) << 32;
        call.leave(v1, bufferWidth);
        call.leave64(a0, a0Value2);
        call.leave(a2, a2Value);
    }
    if (call.reg64(a3) != 0)
        call.leave64(a2, call.reg64(a1));
    {
        const uint32_t v1Value5 = bufferWidth >> 6;
        const uint64_t a0Value3 = a0Value2 >> 32;
        const uint64_t v1Value6 = wide(v1Value5) & 0x3full;
        const uint32_t a2Value2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 6);
        const uint64_t v1Value7 = v1Value6 << 14;
        const uint64_t a2Value3 = wide(a2Value2) << 32;
        const uint64_t a0Value4 = a0Value3 | v1Value7;
        a2Value4 = a2Value3 >> 32;
        a0Value5 = a0Value4 | t3Value;
        call.leave64(v1, v1Value7);
        call.leave64(a0, a0Value5);
        call.leave64(a2, a2Value4);
        call.leave(a3, 6);
    }
    as<Fb1Packet>(call.reg(packet0))->tex0 = a0Value5;
    {
        bufferWidth2 = as<ViewportDef>(call.reg(v0))->bufferWidth;
        t1Value = call.reg64(t1) | 0x64ull;
        call.leave(v1, bufferWidth2);
        call.leave(a1, 0x64);
        call.leave(t0, 0x60);
        call.leave64(t1, t1Value);
        call.leave(s2, 0x42);
    }
    call.write<uint64_t>(call.reg(packet0) + 0x28, 6ull);
    {
        const uint64_t s3Value = 0x80ull << 32;
        s3Value2 = s3Value | 0x80ull;
        v1Value8 = bufferWidth2 >> 6;
        call.leave(v1, v1Value8);
        call.leave64(s3, s3Value2);
    }
    call.write<uint64_t>(call.reg(packet0) + 0x30, 0x60ull);
    call.leave64(v1, wide(v1Value8) & 0x3full);
    as<Fb1Packet>(call.reg(packet0) + 0x10)->tex0Reg = 0x14ull;
    call.leave64(v1, call.reg64(v1) << 14);
    as<Fb1Packet>(call.reg(packet0) + 0x18)->tex1 = 0x47ull;
    {
        const uint64_t a2Value5 = a2Value4 | call.reg64(v1);
        a2Value6 = a2Value5 | t3Value;
        call.leave64(a2, a2Value6);
        call.leave(t4, 0x49);
        call.leave(t7, 0x3b);
    }
    as<Fb1Packet>(call.reg(packet1))->tex0 = a2Value6;
    call.leave(t5, 0x4a);
    as<Fb1Packet>(call.reg(packet0) + 0x18)->tex1Reg = t1Value;
    {
        a2Value7 = 0x50000ull | 0x3531ull;
        call.leave64(a2, a2Value7);
    }
    as<Fb1Packet>(call.reg(packet0) + 0x8)->alpha = 0x42ull;
    {
        const uint64_t t3Value2 = 0x50ab0000ull | 0x4000ull;
        const uint64_t t3Value3 = t3Value2 << 32;
        t3Value4 = t3Value3 | 0x8001ull;
        call.leave64(t3, t3Value4);
    }
    as<Fb1Packet>(call.reg(packet0) + 0x28)->tex1Reg = s3Value2;
    call.leave(a0, 0x80);
    as<Fb1Packet>(call.reg(packet0) + 0x28)->test = 0x3bull;
    call.leave(a1, call.reg(packet0) + 0xa0);
    // type: a1 MotionBlurPacket 0xa0
    as<Fb1Packet>(call.reg(packet1))->tex0Reg = 6ull;
    call.leave(v1, call.reg(packet1) + 0xa0);
    as<Fb1Packet>(call.reg(packet1))->tex1 = 0x60ull;
    call.leave(s4, call.reg(packet1) + 0xc0);
    as<Fb1Packet>(call.reg(packet1))->tex1Reg = 0x14ull;
    call.leave(t0, call.reg(packet0) + 0xc0);
    // type: t0 MotionBlurPacket 0xc0
    as<Fb1Packet>(call.reg(packet1))->test = 0;
    call.leave(a3, 0x2710);
    as<Fb1Packet>(call.reg(packet0) - 0x30)->pabe = 0;
    call.leave(s5, call.reg(packet0) + 0xe0);
    // type: s5 MotionBlurPacket 0xe0
    as<Fb1Packet>(call.reg(packet1))->testReg = 0x47ull;
    call.leave(t2, call.reg(packet1) + 0xe0);
    as<Fb1Packet>(call.reg(packet1))->alpha = t1Value;
    as<Fb1Packet>(call.reg(packet1))->alphaReg = 0x42ull;
    as<Fb1Packet>(call.reg(packet1))->texa = s3Value2;
    as<Fb1Packet>(call.reg(packet1))->texaReg = 0x3bull;
    as<Fb1Packet>(call.reg(packet1))->pabe = 0;
    as<Fb1Packet>(call.reg(packet0) - 0x18)->fbaReg = 0;
    as<Fb1Packet>(call.reg(packet0) + 0x8)->spriteTag = a2Value7;
    call.write<uint64_t>(call.reg(packet0) + 0x78, 0x49ull);
    call.write<uint64_t>(call.reg(packet0) + 0x88, 0x4aull);
    call.write<uint64_t>(call.reg(packet0) + 0x90, t3Value4);
    as<Fb1Packet>(call.reg(packet1))->spriteRegs = a2Value7;
    as<Fb1Packet>(call.reg(packet1))->pabeReg = 0x49ull;
    as<Fb1Packet>(call.reg(packet1))->fba = 0;
    as<Fb1Packet>(call.reg(packet1))->fbaReg = 0x4aull;
    as<Fb1Packet>(call.reg(packet1))->spriteTag = t3Value4;
    as<Fb1Packet>(call.reg(packet1))->colorR = 0x80u;
    call.write<uint64_t>(call.reg(packet0) + 0x80, 0);
    as<Fb1Packet>(call.reg(packet0) - 0x14)->uv0V = 0x80u;
    {
        as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorA = 0x80u;
        as<Fb1Packet>(call.reg(v1) - 0xa0)->colorA = 0x80u;
        as<Fb1Packet>(call.reg(v1) - 0xa0)->colorG = 0x80u;
        as<Fb1Packet>(call.reg(v1) - 0xa0)->colorB = 0x80u;
        as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorG = 0x80u;
        as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorB = 0x80u;
        const uint32_t offsetX = as<ViewportDef>(call.reg(v0))->offsetX;
        const uint32_t v1Value9 = offsetX << 4;
        v1Value10 = call.reg(s6) + v1Value9;
        call.leave(v1, v1Value10);
    }
    as<Fb1Packet>(call.reg(packet0))->uv0U = v1Value10;
    {
        const uint32_t highHalf = as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf;
        const uint32_t a0Value6 = highHalf << 4;
        a0Value7 = call.reg(s6) + a0Value6;
        call.leave(a0, a0Value7);
    }
    as<Fb1Packet>(call.reg(packet0) - 0x14)->xyz0Z = a0Value7;
    {
        const uint32_t offsetX2 = as<ViewportDef>(call.reg(v0))->offsetX;
        const uint32_t a1Value = offsetX2 << 4;
        a1Value2 = call.reg(s6) + a1Value;
        call.leave(a1, a1Value2);
    }
    as<Fb1Packet>(call.reg(packet1))->uv0U = a1Value2;
    {
        const uint32_t highHalf2 = as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf;
        const uint32_t v1Value11 = highHalf2 << 4;
        const uint32_t v1Value12 = v1Value11 + 8;
        v1Value13 = call.reg(s6) + v1Value12;
        call.leave(v1, v1Value13);
    }
    as<Fb1Packet>(call.reg(packet1))->uv0V = v1Value13;
    {
        const uint32_t word = std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x18)->word);
        const uint32_t width = as<ViewportDef>(call.reg(v0))->width;
        const uint32_t a0Value8 = word << 4;
        const uint32_t v1Value14 = width << 3;
        a0Value9 = a0Value8 - v1Value14;
        call.leave(v1, v1Value14);
        call.leave(a0, a0Value9);
    }
    call.write<uint32_t>(call.reg(packet0) + 0xc0, a0Value9);
    as<Fb1Packet>(call.reg(packet1))->xyz0X = a0Value9;
    {
        const uint32_t word2 = std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x1c)->word);
        const uint32_t highHalf3 = as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf;
        const uint32_t a1Value3 = word2 << 4;
        const uint32_t v1Value15 = highHalf3 << 3;
        const uint32_t a1Value4 = a1Value3 - v1Value15;
        as<Fb1Packet>(call.reg(s4) - 0xc0)->xyz0Y = a1Value4;
        as<MotionBlurPacket>(call.reg(t0) - 0xc0)->xyz0Y = a1Value4;
        as<Fb1Packet>(call.reg(s4) - 0xc0)->xyz0Z = 0x2710u;
        as<MotionBlurPacket>(call.reg(t0) - 0xc0)->xyz0Z = 0x2710u;
        gNumViews = sdata->gNumViews;
        highHalf4 = as<ViewDefRec>(call.reg(v0) + 0x2)->highHalf;
        highHalf5 = as<ViewDefRec>(call.reg(v0) + 0xa)->highHalf;
        call.leave(v1, highHalf5);
        call.leave(a0, highHalf4);
        call.leave(a1, a1Value4);
        call.leave(a2, gNumViews);
    }
    call.leave(a2, static_cast<int64_t>(call.reg64(view)) < static_cast<int64_t>(wide(gNumViews)));
    {
        const uint32_t a0Value10 = highHalf4 << 4;
        const uint32_t v1Value16 = highHalf5 << 4;
        const uint32_t a0Value11 = call.reg(fp) + a0Value10;
        a0Value12 = a0Value11 + v1Value16;
        call.leave(v1, v1Value16);
        call.leave(a0, a0Value12);
    }
    call.write<uint32_t>(call.reg(packet0) + 0xd0, a0Value12);
    {
        const uint32_t highHalf6 = as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf;
        const uint32_t highHalf7 = as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf;
        const uint32_t v1Value17 = highHalf6 << 4;
        const uint32_t a0Value13 = highHalf7 << 4;
        const uint32_t v1Value18 = call.reg(fp) + v1Value17;
        v1Value19 = v1Value18 + a0Value13;
        call.leave(v1, v1Value19);
        call.leave(a0, a0Value13);
    }
    call.write<uint32_t>(call.reg(packet0) + 0xd4, v1Value19);
    {
        const uint32_t highHalf8 = as<ViewDefRec>(call.reg(v0) + 0x2)->highHalf;
        const uint32_t offsetX3 = as<ViewportDef>(call.reg(v0))->offsetX;
        const uint32_t a0Value14 = highHalf8 << 4;
        const uint32_t v1Value20 = offsetX3 << 4;
        const uint32_t a0Value15 = call.reg(fp) + a0Value14;
        a0Value16 = a0Value15 + v1Value20;
        call.leave(v1, v1Value20);
        call.leave(a0, a0Value16);
    }
    as<Fb1Packet>(call.reg(packet1))->uv1U = a0Value16;
    {
        const uint32_t highHalf9 = as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf;
        const uint32_t highHalf10 = as<ViewDefRec>(call.reg(v0) + 0xc)->highHalf;
        const uint32_t v1Value21 = highHalf9 << 4;
        const uint32_t a0Value17 = highHalf10 << 4;
        const uint32_t v1Value22 = call.reg(fp) + v1Value21;
        v1Value23 = v1Value22 + a0Value17;
        call.leave(v1, v1Value23);
        call.leave(a0, a0Value17);
    }
    as<Fb1Packet>(call.reg(packet1))->uv1V = v1Value23;
    {
        const uint32_t word3 = std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x18)->word);
        const uint32_t width2 = as<ViewportDef>(call.reg(v0))->width;
        const uint32_t a0Value18 = word3 << 4;
        const uint32_t v1Value24 = width2 << 3;
        a0Value19 = a0Value18 + v1Value24;
        call.leave(v1, v1Value24);
        call.leave(a0, a0Value19);
    }
    call.write<uint32_t>(call.reg(packet0) + 0xe0, a0Value19);
    as<Fb1Packet>(call.reg(packet1))->xyz1X = a0Value19;
    {
        const uint32_t highHalf11 = as<ViewDefRec>(call.reg(v0) + 0x4)->highHalf;
        const uint32_t word4 = std::bit_cast<uint32_t>(as<ViewDefRec>(call.reg(v0) + 0x1c)->word);
        as<MotionBlurPacket>(call.reg(s5) - 0xe0)->xyz1Z = 0x2710u;
        const uint32_t a1Value5 = highHalf11 << 3;
        const uint32_t v1Value25 = word4 << 4;
        as<Fb1Packet>(call.reg(t2) - 0xe0)->xyz1Z = 0x2710u;
        const uint32_t v1Value26 = v1Value25 + a1Value5;
        as<MotionBlurPacket>(call.reg(s5) - 0xe0)->xyz1Y = v1Value26;
        as<Fb1Packet>(call.reg(t2) - 0xe0)->xyz1Y = v1Value26;
        call.leave(v1, v1Value26);
        call.leave(a1, a1Value5);
    }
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
