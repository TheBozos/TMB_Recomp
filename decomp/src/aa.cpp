// TMB decompilation: aa. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/Fb1Packet.h"
#include "records/GameData.h"
#include "records/ViewDefRec.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::Fb1Packet;
using tmb::decomp::records::GameData;
using tmb::decomp::records::ViewDefRec;
using tmb::decomp::argIn;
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
        const uint32_t enabledTable = sym::stat_enabled;
        const uint32_t enabledAt = (call.reg(a1) << 2) + sym::stat_enabled;
        element<&GameData::stat_enabled>(enabledAt) = motionBlurAA;
        call.leave(v0, enabledTable);
        call.leave(a1, enabledAt);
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
    const uint64_t alphaRegister = (static_cast<uint64_t>(fix) << 32) | kSelectors;
    call.leave64(v0, alphaRegister);
    as<MotionBlurPacket>(fb0)->alpha = alphaRegister;
    as<MotionBlurPacket>(fb1)->alpha = alphaRegister;
}
TMB_WAITS(0x1bd2b0);
// void MotionBlurAA::setEnlarge(float percent, int buffer): enlarges the blur copy by percent (128 * percent / 100
// pixels, as a short) in both frame-buffer packets of the buffer (fb0Packet / fb1Packet + 0x140 * buffer): from the
// view (viewGetDef) the source corners (+0xb0/+0xb4: 16 * the offsets at +0xc/+0xe, plus 8, plus the enlargement;
// fb1 without the 8 on +0xb4) and the far corners (+0xd0/+0xd4: 16 * (size +4/+6 + offset), plus 8, less it).
TMB_ROUTINE(0x1bd330, "setEnlarge__12MotionBlurAAfi", calls, none)
{
    uint32_t enlargePixels;
    uint32_t enlargePixelsInt;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kViewGetDef = 0x1fe560, kAfterViewGetDef = 0x1bd394
    };
    const RegVar viewDef{call, v0}; // v0, role 3
    const RegVar buffer{call, a0}; // a0, role 0
    const RegVar packetOffset{call, s1}; // s1, role 2
    const RegVar enlargeAmount{call, s0}; // s0
    const RegVar fb1PacketCursor{call, s2}; // s2
    uint32_t enlarge = enlargeAmount; // what s0 holds (a resume re-enters here)
    uint32_t fbPacket = fb1PacketCursor; // what s2 holds (a resume re-enters here)
    uint32_t motionBlurPacket = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &enlargement = f[12]; // f12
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
    call.leave(sp, call.sp() - 0x40);
    {
        {
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS1 = call.reg64(s1);
            enlargement = bozo::fmul(ctx, enlargement, 0x43000000u);
            f[1] = 0x42c80000u;
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS2 = fb1PacketCursor.full();
            motionBlurPacket = 0x140u;
            call.leave(at, 0x42c80000);
            call.leave(v0, 0x500000);
            call.leave(s1, 0x140);
        }
    }
    packetOffset.setFull(bozo::mult(ctx->hi, ctx->lo, buffer, motionBlurPacket));
    motionBlurPacket = packetOffset;
    {
        {
            enlargePixels = bozo::fdiv(ctx, enlargement, 0x42c80000u);
            enlargement = enlargePixels;
            // fb1Packet;
            const uint32_t fb0PacketBase = 0x500000u - 0x1660;
            // fb0Packet;
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS0 = enlargeAmount.full();
            as<MotionBlurAASetEnlargeFrame>(call.sp())->savedRa = call.reg64(ra);
            const uint32_t fb1PacketAt = motionBlurPacket + sym::fb1Packet.address;
            const uint32_t fb0PacketAt = motionBlurPacket + fb0PacketBase;
            enlargePixelsInt = bozo::ps2f::toInt(enlargePixels);
            f[0] = enlargePixelsInt;
            const uint32_t enlargeInt = enlargePixelsInt;
            const uint32_t enlargeHigh = enlargeInt << 16;
            const uint32_t enlargeShort = static_cast<uint32_t>(static_cast<int32_t>(enlargeHigh) >> 16);
            motionBlurPacket = fb0PacketAt;
            call.leave(v0, fb0PacketBase);
            enlargeAmount = enlargeShort;
            enlarge = enlargeAmount;
            call.leave(s1, fb0PacketAt);
            fb1PacketCursor = fb1PacketAt;
            fbPacket = fb1PacketCursor;
        }
    }
    if (call.callGuest(8, kViewGetDef, kAfterViewGetDef)) return;
afterViewGetDef:
    // type: s2 MotionBlurPacket
    // type: s1 MotionBlurPacket
    // type: v0 ViewportDef
    {
        {
            const uint32_t offsetX = as<ViewportDef>(viewDef)->offsetX;
            const uint32_t negEnlarge = 0 - enlarge;
            const uint64_t savedRa = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedRa;
            const uint32_t offsetXFixed = offsetX << 4;
            const uint32_t offsetXCentred = offsetXFixed + 8;
            const uint32_t uv0U = enlarge + offsetXCentred;
            as<MotionBlurPacket>(motionBlurPacket)->uv0U = uv0U;
            const uint32_t offsetY = as<ViewportDef>(viewDef)->offsetY;
            const uint32_t offsetYFixed = offsetY << 4;
            const uint32_t offsetYCentred = offsetYFixed + 8;
            const uint32_t uv0V = enlarge + offsetYCentred;
            as<MotionBlurPacket>(motionBlurPacket)->uv0V = uv0V;
            const uint32_t offsetX2 = as<ViewportDef>(viewDef)->offsetX;
            const uint32_t offsetX2Fixed = offsetX2 << 4;
            const uint32_t offsetX2Centred = offsetX2Fixed + 8;
            const uint32_t uv0U2 = enlarge + offsetX2Centred;
            as<MotionBlurPacket>(fbPacket)->uv0U = uv0U2;
            const uint32_t offsetY2 = as<ViewportDef>(viewDef)->offsetY;
            const uint32_t offsetY2Fixed = offsetY2 << 4;
            const uint32_t uv0V2 = enlarge + offsetY2Fixed;
            as<MotionBlurPacket>(fbPacket)->uv0V = uv0V2;
            const uint64_t savedS0 = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS0;
            const uint32_t width = as<ViewportDef>(viewDef)->width;
            const uint32_t offsetX3 = as<ViewportDef>(viewDef)->offsetX;
            const uint32_t widthFixed = width << 4;
            const uint32_t offsetX3Fixed = offsetX3 << 4;
            const uint32_t widthPlusShift = negEnlarge + widthFixed;
            const uint32_t offsetX3Centred = offsetX3Fixed + 8;
            const uint32_t uv1U2 = widthPlusShift + offsetX3Centred;
            as<MotionBlurPacket>(motionBlurPacket)->uv1U = uv1U2;
            const uint32_t height = as<ViewportDef>(viewDef)->height;
            const uint32_t offsetY3 = as<ViewportDef>(viewDef)->offsetY;
            const uint32_t heightFixedB = height << 4;
            const uint32_t heightPlusShiftB = negEnlarge + heightFixedB;
            const uint32_t offsetY3Fixed = offsetY3 << 4;
            const uint32_t uv1V2 = heightPlusShiftB + offsetY3Fixed;
            as<MotionBlurPacket>(motionBlurPacket)->uv1V = uv1V2;
            const uint64_t savedS1 = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS1;
            const uint32_t width2 = as<ViewportDef>(viewDef)->width;
            const uint32_t offsetX4 = as<ViewportDef>(viewDef)->offsetX;
            const uint32_t width2Fixed = width2 << 4;
            const uint32_t offsetX4Fixed = offsetX4 << 4;
            const uint32_t width2PlusShift = negEnlarge + width2Fixed;
            const uint32_t offsetX4Centred = offsetX4Fixed + 8;
            const uint32_t uv1U = width2PlusShift + offsetX4Centred;
            as<MotionBlurPacket>(fbPacket)->uv1U = uv1U;
            const uint32_t offsetY4 = as<ViewportDef>(viewDef)->offsetY;
            const uint32_t height2 = as<ViewportDef>(viewDef)->height;
            const uint32_t offsetY4Fixed = offsetY4 << 4;
            const uint32_t heightFixed = height2 << 4;
            const uint32_t offsetY4Centred = offsetY4Fixed + 8;
            const uint32_t heightPlusShift = negEnlarge + heightFixed;
            const uint32_t uv1V = heightPlusShift + offsetY4Centred;
            as<MotionBlurPacket>(fbPacket)->uv1V = uv1V;
            const uint64_t savedS2 = as<MotionBlurAASetEnlargeFrame>(call.sp())->savedS2;
            const uint64_t restoredS0 = savedS0;
            const uint64_t restoredS1 = savedS1;
            motionBlurPacket = static_cast<uint32_t>(restoredS1);
            const uint64_t restoredS2 = savedS2;
            const uint64_t returnAddress = savedRa;
            call.leave(v1, offsetY4Centred);
            call.leave(a0, heightFixed);
            call.leave(a1, uv1V);
            enlargeAmount.setFull(restoredS0);
            enlarge = enlargeAmount;
            call.leave64(s1, restoredS1);
            fb1PacketCursor.setFull(restoredS2);
            fbPacket = fb1PacketCursor;
            call.leave64(ra, returnAddress);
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
    const RegVar enabledTable{call, v0}; // v0, role 1
    const RegVar qwcAddress{call, v0}; // v0, role 5
    const RegVar packetBase{call, v0}; // v0, role 10
    const RegVar chcrAddress{call, v0}; // v0, role 13
    const RegVar viewOffset{call, v1}; // v1, role 1
    const RegVar packetOffset{call, v1}; // v1, role 8
    const RegVar statusAddr{call, v1}; // v1, role 11
    const RegVar chcrValue{call, v1}; // v1, role 13
    const RegVar packetAt{call, a1}; // a1, role 4
    const RegVar viewIndex{call, view}; // view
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
        enabledTable = sym::stat_enabled.address;
    }
    call.move(view, a1);
    viewOffset = viewIndex << 2;
    {
        const uint32_t enabledAt = viewOffset + enabledTable;
        stat_enabled2 = element<&GameData::stat_enabled>(enabledAt);
        call.leave(v0, stat_enabled2);
        call.leave(v1, enabledAt);
    }
    call.move(which, a0);
    if (wide(stat_enabled2) == 0)
        goto done;
    if (call.callGuest(8, kSceGsSyncPath, kSynced, {argIn(a0, 0), argIn(a1, 0)})) return;
synced:
    if (call.callGuest(8, kFlushCache, kFlushed, {argIn(a0, 0)})) return;
flushed:
    {
        qwcAddress.setFull(0x1000a020ull);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1bd4c4))
        tmb::decomp::lifted::st<uint32_t>(call, qwcAddress, 0); // D2_QWC
    call.leave(v1, 0x140);
    if (call.reg64(which) != 0)
    {
        call.leave(v0, 0x500000);
        call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, viewIndex, 0x140u));
        call.leave(v0, 0x500000u - 0x1660);
        goto send; // fb0Packet
    }
packet1:
    call.leave(v0, 0x500000);
    packetOffset.setFull(bozo::mult(ctx->hi, ctx->lo, viewIndex, call.reg(v1)));
    packetBase = 0x500000u - 0x1160; // fb1Packet
send:
    packetAt = packetOffset + packetBase;
    call.leave(v1, 0x10000000);
    call.leave(at, 0x10010000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1bd4f8))
        tmb::decomp::lifted::st<uint32_t>(call, (call.reg(at) - 0x5fd0), packetAt); // D2_TADR
    statusAddr.setFull(call.reg64(v1) | 0xe010ull);
    call.leave(a0, 4);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1bd504))
        tmb::decomp::lifted::st<uint32_t>(call, statusAddr, call.reg(a0)); // D_STAT
    {
        chcrAddress.setFull(0x1000a000ull);
        chcrValue = 0x145;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1bd514))
        tmb::decomp::lifted::st<uint32_t>(call, chcrAddress, chcrValue); // D2_CHCR
done:
    return finish();
}
TMB_RESUMES(0x1bd478, 0x1bd4b4u, 0x1bd4bcu, 0x1bd4e0u, 0x1bd4ecu, 0x1bd518u);
TMB_WAITS(0x1bd478);
TMB_PORT_ORIGINAL(0x1bd478);

// void MotionBlurAA::init(int numViews, float alpha, float shift): builds, for each view i (s7), two GS packets that
// draw the frame buffer back over itself as a textured sprite, shifted and blended: fb0Packet and fb1Packet + i *
// 0x140 (s0, s1). gNumViews = numViews; alpha (f12, the first float argument: it goes to ALPHA_1's FIX) and shift (f13) are scaled by 128 / 100 and made ints (s6 = the shift, fp = -it;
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
    uint32_t uvWord;
    uint32_t uv1U;
    uint32_t xyz1X;
    uint64_t fbpShifted;
    uint64_t tex0;
    uint32_t xyz0Z;
    uint32_t xyz0X;
    uint32_t uv0U;
    uint64_t pageField;
    uint64_t tex02;
    uint64_t spriteTag;
    uint64_t alphaHigh;
    uint32_t bufferWidth;
    uint32_t bufferWidth2;
    uint32_t gNumViews;
    uint32_t highHalf4;
    uint32_t highHalf5;
    uint64_t tex1Reg;
    uint64_t gifTag;
    uint64_t tex1Reg2;
    uint64_t tex0Format;
    uint64_t spriteTag2;
    uint32_t uv0U2;
    uint32_t uv0V;
    uint32_t uvWord2;
    uint32_t uv1V;
    uint32_t bufferWidth2Pages;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, t4 = 12, t5 = 13, t6 = 14, t7 = 15, packet0 = 16, packet1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, view = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kViewGetDef = 0x1fe560, kHaveDef = 0x1bcf7c, kViewLoop = 0x1bcf50, kDone = 0x1bd280
    };
    const RegVar fb0PacketEndC0{call, t0}; // t0, role 6
    const RegVar fb1PacketEndE0{call, t2}; // t2, role 5
    const RegVar fb0PacketBase{call, v0}; // v0, role 3
    const RegVar viewDef{call, v0}; // v0, role 4,6
    const RegVar dmaTag{call, v1}; // v1, role 8
    const RegVar tbwBits{call, v1}; // v1, role 13,14
    const RegVar numViews{call, a0}; // a0, role 0
    const RegVar framePixels{call, a1}; // a1, role 5
    const RegVar moreViews{call, a2}; // a2, role 12
    const RegVar pixelsNotNegative{call, a3}; // a3, role 5
    const RegVar fb1PacketEnd{call, s4}; // s4, role 1
    const RegVar fb0PacketEnd{call, s5}; // s5, role 1
    const RegVar shiftNeg{call, fp}; // fp
    const RegVar fb0Cursor{call, packet0}; // packet0
    const RegVar fb1Cursor{call, packet1}; // packet1
    const RegVar blurShift{call, s6}; // s6
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &shiftPixels = f[0]; // f0, role 1
    uint32_t &alphaInt = f[0]; // f0, role 2
    uint32_t &alphaPercent = f[12]; // f12
    uint32_t &shift = f[13]; // f13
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
    call.leave(sp, call.sp() - 0xb0);
    call.leave(at, 0x42c80000); // 100.0f
    f[1] = 0x42c80000u;
    shift = bozo::fmul(ctx, shift, 0x43000000u);
    as<MotionBlurAAInitFrame>(call.sp())->savedS7 = call.reg64(view);
    alphaPercent = bozo::fmul(ctx, alphaPercent, 0x43000000u);
    as<MotionBlurAAInitFrame>(call.sp())->savedS6 = blurShift.full();
    as<MotionBlurAAInitFrame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(view, 0);
    shift = bozo::fdiv(ctx, shift, 0x42c80000u);
    as<MotionBlurAAInitFrame>(call.sp())->savedFp = shiftNeg.full();
    alphaPercent = bozo::fdiv(ctx, alphaPercent, 0x42c80000u);
    as<MotionBlurAAInitFrame>(call.sp())->savedS5 = call.reg64(s5);
    as<MotionBlurAAInitFrame>(call.sp())->savedS4 = call.reg64(s4);
    as<MotionBlurAAInitFrame>(call.sp())->savedS3 = call.reg64(s3);
    as<MotionBlurAAInitFrame>(call.sp())->savedS2 = call.reg64(s2);
    as<MotionBlurAAInitFrame>(call.sp())->savedS1 = fb1Cursor.full();
    shiftPixels = bozo::ps2f::toInt(shift);
    call.leave(v0, shiftPixels);
    as<MotionBlurAAInitFrame>(call.sp())->savedS0 = fb0Cursor.full();
    {
        alphaInt = bozo::ps2f::toInt(alphaPercent);
        const uint32_t alphaBits = alphaInt;
        sdata->gNumViews = numViews;
        const uint32_t shiftHigh = call.reg(v0) << 16;
        const uint32_t alphaHigh16 = alphaBits << 16;
        const uint32_t shiftShort = static_cast<uint32_t>(static_cast<int32_t>(shiftHigh) >> 16);
        const uint32_t alphaShort = static_cast<uint32_t>(static_cast<int32_t>(alphaHigh16) >> 16);
        call.leave(v0, shiftHigh);
        call.leave(v1, alphaShort);
        blurShift = shiftShort;
    }
    if (static_cast<int64_t>(numViews.full()) <= 0)
        goto done;
    {
        const uint64_t alphaHigh2 = call.reg64(v1) << 48;
        const uint32_t negShift = 0 - blurShift;
        as<MotionBlurAAInitFrame>(call.sp())->alphaHigh = alphaHigh2;
        call.leave64(v1, alphaHigh2);
        shiftNeg = negShift;
    }
viewLoop:
    fb0Cursor = 0x140;
    call.leave(a0, 0x500000);
    fb0Cursor.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(view), fb0Cursor));
    call.leave(v1, 0x500000);
    fb1Cursor = 0x500000u - 0x1160; // fb1Packet
    fb0PacketBase = 0x500000u - 0x1660; // fb0Packet
    call.move(a0, view);
    call.leave(view, call.reg(view) + 1);
    fb1Cursor = fb0Cursor + fb1Cursor;
    fb0Cursor = fb0Cursor + fb0PacketBase;
    if (call.callGuest(8, kViewGetDef, kHaveDef)) return;
haveDef:
    // type: v0 ViewportDef
    call.leave(a0, as<ViewDefRec>(viewDef + 0x8)->highHalf);
    call.leaveCopy(a2, 0);
    call.leave(a1, as<ViewportDef>(viewDef)->bufferWidth);
    call.leave(v1, 0x70000000);
    tmb::decomp::lifted::st128(call, fb1Cursor, &call.ctx->r[a2]);
    call.leave64(v1, call.reg64(v1) | 0xeull);
    tmb::decomp::lifted::st128(call, fb0Cursor, &call.ctx->r[a2]);
    {
        const uint64_t gifTagHigh = 0x10000000ull << 32;
        gifTag = gifTagHigh | 0x7ull;
        call.leave(a2, 0xe);
        call.leave64(t0, gifTag);
    }
    as<Fb1Packet>(fb0Cursor)->gifTag = gifTag;
    as<Fb1Packet>(fb0Cursor)->gifRegs = 0xeull;
    framePixels.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(a0)));
    as<Fb1Packet>(fb0Cursor)->dmaTagWord = dmaTag;
    {
        tex0Format = 0xea81ull << 20;
        alphaHigh = as<MotionBlurAAInitFrame>(call.sp())->alphaHigh;
        call.leave64(a0, alphaHigh);
        call.leave(a3, 0xffffffffu);
        call.leave(t2, 0x14);
        call.leave64(t3, tex0Format);
        call.leave(t6, 0x47);
    }
    as<Fb1Packet>(fb1Cursor)->gifTag = gifTag;
    pixelsNotNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(framePixels.full());
    as<Fb1Packet>(fb1Cursor)->gifRegs = 0xeull;
    call.leave64(t1, static_cast<uint64_t>(static_cast<int64_t>(alphaHigh) >> 16));
    as<Fb1Packet>(fb1Cursor)->dmaTagWord = dmaTag;
    call.leave(a0, framePixels + 0x1f);
    if (pixelsNotNegative.full() != 0)
        call.leave64(a0, framePixels.full());
    {
        const uint32_t sizeRounded = framePixels + 0x3f;
        bufferWidth = as<ViewportDef>(viewDef)->bufferWidth;
        const uint32_t frameBasePage = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a0)) >> 5);
        fbpShifted = wide(frameBasePage) << 32;
        call.leave(v1, bufferWidth);
        call.leave64(a0, fbpShifted);
        call.leave(a2, sizeRounded);
    }
    if (pixelsNotNegative.full() != 0)
        call.leave64(a2, framePixels.full());
    {
        const uint32_t bufferWidthPages = bufferWidth >> 6;
        const uint64_t fbpField = fbpShifted >> 32;
        const uint64_t tbwField = wide(bufferWidthPages) & 0x3full;
        const uint32_t pageCount = static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 6);
        const uint64_t tbwShifted = tbwField << 14;
        const uint64_t pageShifted = wide(pageCount) << 32;
        const uint64_t tbpTbw = fbpField | tbwShifted;
        pageField = pageShifted >> 32;
        tex0 = tbpTbw | tex0Format;
        call.leave64(v1, tbwShifted);
        call.leave64(a0, tex0);
        call.leave64(a2, pageField);
        call.leave(a3, 6);
    }
    as<Fb1Packet>(fb0Cursor)->tex0 = tex0;
    {
        bufferWidth2 = as<ViewportDef>(viewDef)->bufferWidth;
        tex1Reg2 = call.reg64(t1) | 0x64ull;
        call.leave(v1, bufferWidth2);
        call.leave(a1, 0x64);
        call.leave(t0, 0x60);
        call.leave64(t1, tex1Reg2);
        call.leave(s2, 0x42);
    }
    as<Fb1Packet>(fb0Cursor)->tex0Reg = 6ull;
    {
        const uint64_t tex1High = 0x80ull << 32;
        tex1Reg = tex1High | 0x80ull;
        bufferWidth2Pages = bufferWidth2 >> 6;
        call.leave(v1, bufferWidth2Pages);
        call.leave64(s3, tex1Reg);
    }
    as<Fb1Packet>(fb0Cursor)->tex1 = 0x60ull;
    tbwBits.setFull(wide(bufferWidth2Pages) & 0x3full);
    as<Fb1Packet>(fb0Cursor + 0x10)->tex0Reg = 0x14ull;
    tbwBits.setFull(tbwBits.full() << 14);
    as<Fb1Packet>(fb0Cursor + 0x18)->tex1 = 0x47ull;
    {
        const uint64_t tex0Low = pageField | tbwBits.full();
        tex02 = tex0Low | tex0Format;
        call.leave64(a2, tex02);
        call.leave(t4, 0x49);
        call.leave(t7, 0x3b);
    }
    as<Fb1Packet>(fb1Cursor)->tex0 = tex02;
    call.leave(t5, 0x4a);
    as<Fb1Packet>(fb0Cursor + 0x18)->tex1Reg = tex1Reg2;
    {
        spriteTag = 0x53531ull;
        call.leave64(a2, spriteTag);
    }
    as<Fb1Packet>(fb0Cursor + 0x8)->alpha = 0x42ull;
    {
        const uint64_t spriteTagHigh = 0x50ab4000ull << 32;
        spriteTag2 = spriteTagHigh | 0x8001ull;
        call.leave64(t3, spriteTag2);
    }
    as<Fb1Packet>(fb0Cursor + 0x28)->tex1Reg = tex1Reg;
    call.leave(a0, 0x80);
    as<Fb1Packet>(fb0Cursor + 0x28)->test = 0x3bull;
    call.leave(a1, fb0Cursor + 0xa0);
    // type: a1 MotionBlurPacket 0xa0
    as<Fb1Packet>(fb1Cursor)->tex0Reg = 6ull;
    call.leave(v1, fb1Cursor + 0xa0);
    as<Fb1Packet>(fb1Cursor)->tex1 = 0x60ull;
    fb1PacketEnd = fb1Cursor + 0xc0;
    as<Fb1Packet>(fb1Cursor)->tex1Reg = 0x14ull;
    fb0PacketEndC0 = fb0Cursor + 0xc0;
    // type: t0 MotionBlurPacket 0xc0
    as<Fb1Packet>(fb1Cursor)->test = 0;
    call.leave(a3, 0x2710);
    as<Fb1Packet>(fb0Cursor - 0x30)->pabe = 0;
    fb0PacketEnd = fb0Cursor + 0xe0;
    // type: s5 MotionBlurPacket 0xe0
    as<Fb1Packet>(fb1Cursor)->testReg = 0x47ull;
    fb1PacketEndE0 = fb1Cursor + 0xe0;
    as<Fb1Packet>(fb1Cursor)->alpha = tex1Reg2;
    as<Fb1Packet>(fb1Cursor)->alphaReg = 0x42ull;
    as<Fb1Packet>(fb1Cursor)->texa = tex1Reg;
    as<Fb1Packet>(fb1Cursor)->texaReg = 0x3bull;
    as<Fb1Packet>(fb1Cursor)->pabe = 0;
    as<Fb1Packet>(fb0Cursor - 0x18)->fbaReg = 0;
    as<Fb1Packet>(fb0Cursor + 0x8)->spriteTag = spriteTag;
    as<Fb1Packet>(fb0Cursor)->pabeReg = 0x49ull;
    as<Fb1Packet>(fb0Cursor)->fbaReg = 0x4aull;
    as<Fb1Packet>(fb0Cursor)->spriteTag = spriteTag2;
    as<Fb1Packet>(fb1Cursor)->spriteRegs = spriteTag;
    as<Fb1Packet>(fb1Cursor)->pabeReg = 0x49ull;
    as<Fb1Packet>(fb1Cursor)->fba = 0;
    as<Fb1Packet>(fb1Cursor)->fbaReg = 0x4aull;
    as<Fb1Packet>(fb1Cursor)->spriteTag = spriteTag2;
    as<Fb1Packet>(fb1Cursor)->colorR = 0x80u;
    as<Fb1Packet>(fb0Cursor)->fba = 0;
    as<Fb1Packet>(fb0Cursor - 0x14)->uv0V = 0x80u;
    {
        as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorA = 0x80u;
        as<Fb1Packet>(call.reg(v1) - 0xa0)->colorA = 0x80u;
        as<Fb1Packet>(call.reg(v1) - 0xa0)->colorG = 0x80u;
        as<Fb1Packet>(call.reg(v1) - 0xa0)->colorB = 0x80u;
        as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorG = 0x80u;
        as<MotionBlurPacket>(call.reg(a1) - 0xa0)->colorB = 0x80u;
        const uint32_t offsetX = as<ViewportDef>(viewDef)->offsetX;
        const uint32_t offsetXFixed = offsetX << 4;
        uv0U2 = blurShift + offsetXFixed;
        call.leave(v1, uv0U2);
    }
    as<Fb1Packet>(fb0Cursor)->uv0U = uv0U2;
    {
        const uint32_t highHalf = as<ViewDefRec>(viewDef + 0xc)->highHalf;
        const uint32_t zFixed = highHalf << 4;
        xyz0Z = blurShift + zFixed;
        call.leave(a0, xyz0Z);
    }
    as<Fb1Packet>(fb0Cursor - 0x14)->xyz0Z = xyz0Z;
    {
        const uint32_t offsetX2 = as<ViewportDef>(viewDef)->offsetX;
        const uint32_t offsetX2Fixed = offsetX2 << 4;
        uv0U = blurShift + offsetX2Fixed;
        call.leave(a1, uv0U);
    }
    as<Fb1Packet>(fb1Cursor)->uv0U = uv0U;
    {
        const uint32_t highHalf2 = as<ViewDefRec>(viewDef + 0xc)->highHalf;
        const uint32_t highHalf2Fixed = highHalf2 << 4;
        const uint32_t highHalf2Centred = highHalf2Fixed + 8;
        uv0V = blurShift + highHalf2Centred;
        call.leave(v1, uv0V);
    }
    as<Fb1Packet>(fb1Cursor)->uv0V = uv0V;
    {
        const uint32_t viewOffsetX = std::bit_cast<uint32_t>(as<ViewDefRec>(viewDef + 0x18)->word);
        const uint32_t width = as<ViewportDef>(viewDef)->width;
        const uint32_t xFixed = viewOffsetX << 4;
        const uint32_t widthHalf = width << 3;
        xyz0X = xFixed - widthHalf;
        call.leave(v1, widthHalf);
        call.leave(a0, xyz0X);
    }
    as<Fb1Packet>(fb0Cursor)->xyz0X = xyz0X;
    as<Fb1Packet>(fb1Cursor)->xyz0X = xyz0X;
    {
        const uint32_t viewOffsetY = std::bit_cast<uint32_t>(as<ViewDefRec>(viewDef + 0x1c)->word);
        const uint32_t highHalf3 = as<ViewDefRec>(viewDef + 0x4)->highHalf;
        const uint32_t word2Fixed = viewOffsetY << 4;
        const uint32_t highHalf3Half = highHalf3 << 3;
        const uint32_t xyz0Y = word2Fixed - highHalf3Half;
        as<Fb1Packet>(fb1PacketEnd - 0xc0)->xyz0Y = xyz0Y;
        as<MotionBlurPacket>(fb0PacketEndC0 - 0xc0)->xyz0Y = xyz0Y;
        as<Fb1Packet>(fb1PacketEnd - 0xc0)->xyz0Z = 0x2710u;
        as<MotionBlurPacket>(fb0PacketEndC0 - 0xc0)->xyz0Z = 0x2710u;
        gNumViews = sdata->gNumViews;
        highHalf4 = as<ViewDefRec>(viewDef + 0x2)->highHalf;
        highHalf5 = as<ViewDefRec>(viewDef + 0xa)->highHalf;
        call.leave(v1, highHalf5);
        call.leave(a0, highHalf4);
        call.leave(a1, xyz0Y);
        call.leave(a2, gNumViews);
    }
    moreViews = static_cast<int64_t>(call.reg64(view)) < static_cast<int64_t>(wide(gNumViews));
    {
        const uint32_t highHalf4Fixed = highHalf4 << 4;
        const uint32_t highHalf5Fixed = highHalf5 << 4;
        const uint32_t uvBase = shiftNeg + highHalf4Fixed;
        uvWord = uvBase + highHalf5Fixed;
        call.leave(v1, highHalf5Fixed);
        call.leave(a0, uvWord);
    }
    as<Fb1Packet>(fb0Cursor)->uv1U = uvWord;
    {
        const uint32_t highHalf6 = as<ViewDefRec>(viewDef + 0x4)->highHalf;
        const uint32_t highHalf7 = as<ViewDefRec>(viewDef + 0xc)->highHalf;
        const uint32_t highHalf6Fixed = highHalf6 << 4;
        const uint32_t highHalf7Fixed = highHalf7 << 4;
        const uint32_t uvBase3 = shiftNeg + highHalf6Fixed;
        uvWord2 = uvBase3 + highHalf7Fixed;
        call.leave(v1, uvWord2);
        call.leave(a0, highHalf7Fixed);
    }
    as<Fb1Packet>(fb0Cursor)->uv1V = uvWord2;
    {
        const uint32_t highHalf8 = as<ViewDefRec>(viewDef + 0x2)->highHalf;
        const uint32_t offsetX3 = as<ViewportDef>(viewDef)->offsetX;
        const uint32_t highHalf8Fixed = highHalf8 << 4;
        const uint32_t offsetX3Fixed = offsetX3 << 4;
        const uint32_t uvBase2 = shiftNeg + highHalf8Fixed;
        uv1U = uvBase2 + offsetX3Fixed;
        call.leave(v1, offsetX3Fixed);
        call.leave(a0, uv1U);
    }
    as<Fb1Packet>(fb1Cursor)->uv1U = uv1U;
    {
        const uint32_t highHalf9 = as<ViewDefRec>(viewDef + 0x4)->highHalf;
        const uint32_t highHalf10 = as<ViewDefRec>(viewDef + 0xc)->highHalf;
        const uint32_t highHalf9Fixed = highHalf9 << 4;
        const uint32_t highHalf10Fixed = highHalf10 << 4;
        const uint32_t uvBase4 = shiftNeg + highHalf9Fixed;
        uv1V = uvBase4 + highHalf10Fixed;
        call.leave(v1, uv1V);
        call.leave(a0, highHalf10Fixed);
    }
    as<Fb1Packet>(fb1Cursor)->uv1V = uv1V;
    {
        const uint32_t viewOffsetX2 = std::bit_cast<uint32_t>(as<ViewDefRec>(viewDef + 0x18)->word);
        const uint32_t width2 = as<ViewportDef>(viewDef)->width;
        const uint32_t word3Fixed = viewOffsetX2 << 4;
        const uint32_t width2Half = width2 << 3;
        xyz1X = word3Fixed + width2Half;
        call.leave(v1, width2Half);
        call.leave(a0, xyz1X);
    }
    as<Fb1Packet>(fb0Cursor)->xyz1X = xyz1X;
    as<Fb1Packet>(fb1Cursor)->xyz1X = xyz1X;
    {
        const uint32_t highHalf11 = as<ViewDefRec>(viewDef + 0x4)->highHalf;
        const uint32_t viewOffsetY2 = std::bit_cast<uint32_t>(as<ViewDefRec>(viewDef + 0x1c)->word);
        as<MotionBlurPacket>(fb0PacketEnd - 0xe0)->xyz1Z = 0x2710u;
        const uint32_t highHalf11Half = highHalf11 << 3;
        const uint32_t word4Fixed = viewOffsetY2 << 4;
        as<Fb1Packet>(fb1PacketEndE0 - 0xe0)->xyz1Z = 0x2710u;
        const uint32_t xyz1Y = word4Fixed + highHalf11Half;
        as<MotionBlurPacket>(fb0PacketEnd - 0xe0)->xyz1Y = xyz1Y;
        as<Fb1Packet>(fb1PacketEndE0 - 0xe0)->xyz1Y = xyz1Y;
        call.leave(v1, xyz1Y);
        call.leave(a1, highHalf11Half);
    }
    if (moreViews.full() != 0) { if (call.checkpoint(32, kViewLoop)) { return; } goto viewLoop; }
done:
    call.leave64(ra, as<MotionBlurAAInitFrame>(call.sp())->savedRa);
    shiftNeg.setFull(as<MotionBlurAAInitFrame>(call.sp())->savedFp);
    call.leave64(view, as<MotionBlurAAInitFrame>(call.sp())->savedS7);
    blurShift.setFull(as<MotionBlurAAInitFrame>(call.sp())->savedS6);
    call.leave64(s5, as<MotionBlurAAInitFrame>(call.sp())->savedS5);
    call.leave64(s4, as<MotionBlurAAInitFrame>(call.sp())->savedS4);
    call.leave64(s3, as<MotionBlurAAInitFrame>(call.sp())->savedS3);
    call.leave64(s2, as<MotionBlurAAInitFrame>(call.sp())->savedS2);
    fb1Cursor.setFull(as<MotionBlurAAInitFrame>(call.sp())->savedS1);
    fb0Cursor.setFull(as<MotionBlurAAInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0xb0);
    return;
}
TMB_RESUMES(0x1bcec8, 0x1bcf50u, 0x1bcf7cu, 0x1bd280u);
TMB_WAITS(0x1bcec8);
