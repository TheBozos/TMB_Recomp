// TMB decompilation: ieGs, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/ViewDb.h"
#include "records/ViewDefRec.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::wide;
using tmb::decomp::records::ViewDb;
using tmb::decomp::records::ViewDefRec;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/ShortCell.h"
#include "frames/ieGs.h"
#include "records/ViewportDef.h"
#include "records/IncognitoEntertainmentGs.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::ShortCell;
using tmb::decomp::element;
using namespace tmb::decomp::frames;
using tmb::decomp::records::ViewportDef;
using tmb::decomp::records::IncognitoEntertainmentGs;

// tweakSetGsStuff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a60, "tweakSetGsStuff__24IncognitoEntertainmentGSv", leaf, none)
{

}

// static int IncognitoEntertainmentGS::ieGs2CircuitOnOff(void)
// ieGs2CircuitOnOff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a68, "ieGs2CircuitOnOff__24IncognitoEntertainmentGSv", leaf, v0)
{
    const int32_t sg_do2Circuit = sdata->sg_do2Circuit;
    call.ret(sg_do2Circuit);
}

// static int IncognitoEntertainmentGS::ieGsHalfTexelOffsetOnOff(void)
// ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a70, "ieGsHalfTexelOffsetOnOff__24IncognitoEntertainmentGSv", leaf, v0)
{
    const int32_t sg_doHalfTex = sdata->sg_doHalfTex;
    call.ret(sg_doHalfTex);
}

// ieGsTweakInit__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a58, "ieGsTweakInit__24IncognitoEntertainmentGSv", leaf, none)
{

}

// static int IncognitoEntertainmentGS::ieGsInitAA(bool antiAlias)
// ieGsInitAA__24IncognitoEntertainmentGSb
TMB_ROUTINE(0x1d6a38, "ieGsInitAA__24IncognitoEntertainmentGSb", leaf, v0)
{
    if (call.arg64(0) == 0)
    {
        sdata->sg_do2Circuit = 0;
        sdata->sg_doHalfTex = 1;
        call.ret(1u);
    }
    else
    {
        sdata->sg_doHalfTex = 0;
        sdata->sg_do2Circuit = 1;
        call.ret(1u);
    }
}
// static void IncognitoEntertainmentGS::calcFrameBufferPositions(ieGsDBuffDc *db, short w, short h, short psm, short
// &a, short &b, short &c): buffer page numbers in 2048-word units: a (t0) = (w * h) / 2048 (signed, rounded toward
// zero), b (t1) = 2 * a, c (t2) = 0. 16-bit stores, c first.
TMB_ROUTINE(0x1d61a8, "calcFrameBufferPositions__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsssRsT5T5", leaf, none)
{
    uint32_t widthSigned;
    uint32_t heightSigned;
    uint32_t isNonNegative;
    const uint32_t incognitoEntertainmentGs = call.arg(1);
    // type: incognitoEntertainmentGs IncognitoEntertainmentGs
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6, t0 = 8, t1 = 9, t2 = 10
    };
    const RegVar pixelCount{call, a1}; // a1, role 2
    const RegVar bufferHeight{call, a2}; // a2, role 0
    const RegVar pagesOut{call, t0}; // t0, role 0
    const RegVar doubledPagesOut{call, t1}; // t1, role 0
    const RegVar zeroPagesOut{call, t2}; // t2, role 0
    [[maybe_unused]] auto *ctx = call.ctx;
    // type: t2 ShortCell
    // type: t1 ShortCell
    // type: t0 ShortCell
    {
        const uint32_t widthShifted = incognitoEntertainmentGs << 16;
        const uint32_t heightShifted = bufferHeight << 16;
        widthSigned = static_cast<uint32_t>(static_cast<int32_t>(widthShifted) >> 16);
        heightSigned = static_cast<uint32_t>(static_cast<int32_t>(heightShifted) >> 16);
        call.leave(a1, widthSigned);
        call.leave(a2, heightSigned);
    }
    pixelCount.setFull(bozo::mult(ctx->hi, ctx->lo, widthSigned, heightSigned));
    {
        as<ShortCell>(zeroPagesOut)->value = std::bit_cast<int16_t>(static_cast<uint16_t>(0));
        isNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(pixelCount.full());
        const uint32_t productRounded = pixelCount + 0x7ff;
        call.leave(v0, productRounded);
        call.leave(v1, isNonNegative);
    }
    if (wide(isNonNegative) != 0)
        call.leave64(v0, pixelCount.full());
    {
        const uint32_t pageCount = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 11);
        as<ShortCell>(pagesOut)->value = std::bit_cast<int16_t>(static_cast<uint16_t>(pageCount));
        const uint32_t doubledPages = pageCount << 1;
        as<ShortCell>(doubledPagesOut)->value = std::bit_cast<int16_t>(static_cast<uint16_t>(doubledPages));
        call.leave(v0, doubledPages);
    }
    return;
}

// void IncognitoEntertainmentGS::ieGsSetDefDBuffDc(ieGsDBuffDc *db, short psm, _viewdef *view, short zpsm, short ztest,
// short clear): Sony's sceGsSetDefDBuffDc with the view's size: the buffer pages (sp + 0x20..0x24:
// calcFrameBufferPositions, or all 0 for a zero size), then for each of the two buffers (at db +0 and db +0x40 the
// display env, +0x80 / +0x1f0 the GIF tags and the draw envs (+0x90.., +0x110..; +0x200.., +0x280..), +0xa0 / +0x210
// the clear): sceGsSetDefDispEnv, sceGsSetDefDrawEnv, sceGsSetDefDrawEnv2, the tags (a zero quadword stored with
// por/sq, then its two halves), the TEST/ZBUF bits by ztest, sceGsSetDefClear.
TMB_ROUTINE(0x1d61e8, "ieGsSetDefDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcsP8_viewdefsss", calls, none)
{
    uint64_t zbufValue;
    uint64_t zbufValueB;
    uint32_t isShortView;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCalcFrameBufferPositions = 0x1d61a8, kSceGsSetDefDispEnv = 0x203538, kSceGsSetDefDrawEnv = 0x2037a8, kSceGsSetDefClear = 0x203990, kSceGsSetDefDrawEnv2 = 0x204b50, kAfterCalcFrameBufferPositions = 0x1d6278, kAfterSceGsSetDefDispEnv1 = 0x1d62a0, kAfterSceGsSetDefDrawEnv1 = 0x1d6378, kAfterSceGsSetDefDrawEnv21 = 0x1d6394, kAfterSceGsSetDefClear1 = 0x1d64b4, kAfterSceGsSetDefDispEnv2 = 0x1d64d0, kAfterSceGsSetDefDrawEnv2 = 0x1d65a8, kAfterSceGsSetDefDrawEnv22 = 0x1d65c4, kAfterSceGsSetDefClear2 = 0x1d66d4, kSized = 0x1d6254, kFirstBuffer = 0x1d627c, kZTest1 = 0x1d63e0, kTags1 = 0x1d63f8, kZTest2 = 0x1d6608, kTags2 = 0x1d6620
    };
    const RegVar pixelFormat{call, a1}; // a1, role 0
    const RegVar ztestValue{call, s2}; // s2, role 1
    const RegVar psmValue{call, s3}; // s3, role 1
    const RegVar zpsmValue{call, s4}; // s4, role 1
    const RegVar baseClearMask{call, s5}; // s5, role 1
    const RegVar dbuff{call, s0}; // s0
    const RegVar viewInfo{call, s1}; // s1
    [[maybe_unused]] auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0xd0, {{s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kSized:
        goto sized;
    case kAfterCalcFrameBufferPositions:
        goto afterCalcFrameBufferPositions;
    case kFirstBuffer:
        goto firstBuffer;
    case kAfterSceGsSetDefDispEnv1:
        goto afterSceGsSetDefDispEnv1;
    case kAfterSceGsSetDefDrawEnv1:
        goto afterSceGsSetDefDrawEnv1;
    case kAfterSceGsSetDefDrawEnv21:
        goto afterSceGsSetDefDrawEnv21;
    case kZTest1:
        goto zTest1;
    case kTags1:
        goto tags1;
    case kAfterSceGsSetDefClear1:
        goto afterSceGsSetDefClear1;
    case kAfterSceGsSetDefDispEnv2:
        goto afterSceGsSetDefDispEnv2;
    case kAfterSceGsSetDefDrawEnv2:
        goto afterSceGsSetDefDrawEnv2;
    case kAfterSceGsSetDefDrawEnv22:
        goto afterSceGsSetDefDrawEnv22;
    case kZTest2:
        goto zTest2;
    case kTags2:
        goto tags2;
    case kAfterSceGsSetDefClear2:
        goto afterSceGsSetDefClear2;
    default:
        return;
    }
    call.open64(0xd0, {{s4, 0x70}, {s3, 0x60}, {s2, 0x50}, {s1, 0x40}, {s0, 0x30}, {ra, 0xc0}, {fp, 0xb0}, {s7, 0xa0}, {s6, 0x90}, {s5, 0x80}});
    {
        const uint32_t psmShifted = pixelFormat << 16;
        const uint32_t ztestShifted = call.reg(a3) << 16;
        const uint32_t zpsmShifted = call.reg(t0) << 16;
        const uint32_t psmSigned = static_cast<uint32_t>(static_cast<int32_t>(psmShifted) >> 16);
        const uint32_t ztestSigned = static_cast<uint32_t>(static_cast<int32_t>(ztestShifted) >> 16);
        const uint64_t viewDefRec = call.reg64(a2);
        const uint32_t zpsmSigned = static_cast<uint32_t>(static_cast<int32_t>(zpsmShifted) >> 16);
        const uint32_t highHalf = as<ViewDefRec>(static_cast<uint32_t>(viewDefRec) + 0x8)->highHalf;
        isShortView = wide(highHalf) < 0x105ull;
        const uint64_t dbAddr = call.reg64(a0);
        call.leave(v0, isShortView);
        call.leave(a1, psmShifted);
        call.leave(a2, highHalf);
        call.leave(a3, ztestShifted);
        call.leave(t0, zpsmShifted);
        dbuff.setFull(dbAddr);
        viewInfo.setFull(viewDefRec);
        ztestValue = ztestSigned;
        psmValue = psmSigned;
        zpsmValue = zpsmSigned;
    }
    if (wide(isShortView) == 0)
    {
        call.leave(v0, 0x173);
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage = 0;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1 = 0x173u;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0 = 0x173u;
    }
    else
    {
    sized:
        {
            const uint32_t heightShifted = call.reg(a2) << 16;
            // type: s1 ViewportDef
            const uint64_t bufferWidth = static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(viewInfo)->bufferWidth));
            const uint32_t heightSigned = static_cast<uint32_t>(static_cast<int32_t>(heightShifted) >> 16);
            const uint64_t dbArg = dbuff.full();
            const uint64_t psm = zpsmValue.full();
            const uint32_t framePage0At = call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, framePage0);
            const uint32_t framePage1At = call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, framePage1);
            const uint32_t zbufPageAt = call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, zbufPage);
            if (call.callGuest(8, kCalcFrameBufferPositions, kAfterCalcFrameBufferPositions, {argIn64(a0, dbArg), argIn64(a1, bufferWidth), argIn(a2, heightSigned), argIn64(a3, psm), argIn(t0, framePage0At), argIn(t1, framePage1At), argIn(t2, zbufPageAt)})) return;
        }
    afterCalcFrameBufferPositions:
        call.leave(a2, as<ViewDefRec>(viewInfo + 0x8)->highHalf);
    }
firstBuffer:
    {
        const uint32_t heightShifted2 = call.reg(a2) << 16;
        const uint64_t dbArg2 = dbuff.full();
        // type: s1 ViewportDef
        const uint64_t bufferWidth2 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(viewInfo)->bufferWidth));
        const uint32_t heightSigned2 = static_cast<uint32_t>(static_cast<int32_t>(heightShifted2) >> 16);
        const uint64_t psmForDisp = psmValue.full();
        call.leave64(a0, dbArg2);
        call.leave64(a1, psmForDisp);
        call.leave64(a2, bufferWidth2);
        call.leave(a3, heightSigned2);
        call.leave(t0, 0);
        call.leave(t1, 0);
        baseClearMask = 0xfffffe00u;
    }
    if (call.callGuest(8, kSceGsSetDefDispEnv, kAfterSceGsSetDefDispEnv1)) return;
afterSceGsSetDefDispEnv1:
    {
        const uint64_t disp0Display2 = as<IncognitoEntertainmentGs>(dbuff)->disp0Display2;
        as<ViewDb>(dbuff)->byte1 = 0x80u;
        const uint64_t displayMask1 = 0xffffffffff800fffull << 16;
        const uint64_t displayMask2 = displayMask1 | 0xffffull;
        const uint64_t displayMask3 = displayMask2 << 16;
        const uint64_t displayMask = displayMask3 | 0xffffull;
        const uint64_t dispDhField = disp0Display2 >> 44;
        const uint64_t disp0Dispfb2 = as<IncognitoEntertainmentGs>(dbuff)->disp0Dispfb2;
        const uint64_t framePage02 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0));
        const uint64_t dispHeightRaw = dispDhField & 0x7ffull;
        const uint32_t dispHeightMinus1 = static_cast<uint32_t>(dispHeightRaw) - 0x1;
        const uint32_t highWord = as<ViewDb>(dbuff + 0x10)->highWord;
        const uint64_t framePageBits = framePage02 & 0x1ffull;
        const uint64_t dispHeightBits = wide(dispHeightMinus1) & 0x7ffull;
        const uint64_t dispfbCleared = disp0Dispfb2 & baseClearMask.full();
        const uint64_t dispHeightField = dispHeightBits << 44;
        const uint64_t disp0Dispfb22 = dispfbCleared | framePageBits;
        const uint64_t displayMasked = disp0Display2 & displayMask;
        const uint64_t dispYLow = wide(highWord) & 0xfffull;
        const uint64_t displayWithHeight = displayMasked | dispHeightField;
        const uint32_t dispYPlus4 = static_cast<uint32_t>(dispYLow) + 4;
        const uint64_t dispfbMask1 = 0xffffffffffc007ffull << 16;
        const uint64_t dispfbMask2 = dispfbMask1 | 0xffffull;
        const uint64_t dispfbMask3 = dispfbMask2 << 16;
        const uint64_t dispfbMask = dispfbMask3 | 0xffffull;
        const uint64_t dispfbMasked = disp0Dispfb22 & dispfbMask;
        const uint64_t disp0Pmode = as<IncognitoEntertainmentGs>(dbuff)->disp0Pmode;
        const uint64_t dispYField = wide(dispYPlus4) & 0xfffull;
        const uint64_t displayCleared = displayWithHeight & 0xfffffffffffff000ull;
        const uint64_t disp0Dispfb1 = displayCleared | dispYField;
        const uint64_t pmodeWithEn1 = disp0Pmode | 1ull;
        const uint64_t highBitFlag = 0x8000ull << 28;
        const uint64_t disp0Pmode2 = pmodeWithEn1 | 2ull;
        const uint64_t disp0Display1 = dispfbMasked | highBitFlag;
        as<IncognitoEntertainmentGs>(dbuff)->disp0Dispfb1 = disp0Dispfb1;
        const uint64_t psmForDraw = psmValue.full();
        as<IncognitoEntertainmentGs>(dbuff)->disp0Display1 = disp0Display1;
        const uint32_t drawEnv0At = dbuff + 0x90;
        as<IncognitoEntertainmentGs>(dbuff)->disp0Pmode = disp0Pmode2;
        const uint64_t ztestForDraw = ztestValue.full();
        as<IncognitoEntertainmentGs>(dbuff)->disp0Dispfb2 = disp0Dispfb22;
        const uint64_t zpsmForDraw = zpsmValue.full();
        const uint64_t highHalf2 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(viewInfo + 0x6)->highHalf));
        const uint64_t highHalf3 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(viewInfo + 0x8)->highHalf));
        call.leave64(v0, disp0Display1);
        call.leave(v1, 2);
        if (call.callGuest(8, kSceGsSetDefDrawEnv, kAfterSceGsSetDefDrawEnv1, {argIn(a0, drawEnv0At), argIn64(a1, psmForDraw), argIn64(a2, highHalf2), argIn64(a3, highHalf3), argIn64(t0, ztestForDraw), argIn64(t1, zpsmForDraw)})) return;
    }
afterSceGsSetDefDrawEnv1:
    // type: s1 ViewportDef
    if (call.callGuest(8, kSceGsSetDefDrawEnv2, kAfterSceGsSetDefDrawEnv21, {argIn64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(viewInfo)->bufferWidth))), argIn(a0, dbuff + 0x110), argIn64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(viewInfo + 0x8)->highHalf))), argIn64(a1, psmValue.full()), argIn64(t0, ztestValue.full()), argIn64(t1, zpsmValue.full())})) return;
afterSceGsSetDefDrawEnv21:
    {
        const uint64_t zpsmLow = zpsmValue.full() & 0xfull;
        const uint64_t framePage03 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0));
        const uint64_t draw01Frame = as<IncognitoEntertainmentGs>(dbuff)->draw01Frame;
        const uint64_t zpsmField = zpsmLow << 24;
        const uint64_t draw02Frame = as<IncognitoEntertainmentGs>(dbuff)->draw02Frame;
        const uint64_t framePageBits2 = framePage03 & 0x1ffull;
        const uint64_t zbufPage2 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage));
        const uint64_t frame01Cleared = draw01Frame & baseClearMask.full();
        const uint64_t frame02Cleared = draw02Frame & baseClearMask.full();
        const uint64_t draw01Frame2 = frame01Cleared | framePageBits2;
        const uint64_t draw02Frame2 = frame02Cleared | framePageBits2;
        zbufValue = zbufPage2 | zpsmField;
        as<IncognitoEntertainmentGs>(dbuff)->draw02Frame = draw02Frame2;
        as<IncognitoEntertainmentGs>(dbuff)->draw01Frame = draw01Frame2;
        call.leave64(v0, zbufValue);
        call.leave64(v1, draw02Frame2);
        call.leave64(a0, zbufValue);
        call.leave64(a1, draw01Frame2);
        call.leave64(s6, zpsmField);
    }
    if (ztestValue.full() == 0)
    {
        const uint64_t zmskBit = 0x8000ull << 17;
        const uint64_t zbufMasked = zbufValue | zmskBit;
        call.leave64(v0, zbufMasked);
    }
zTest1:
    as<IncognitoEntertainmentGs>(dbuff)->draw01Zbuf = call.reg64(v0);
    call.move(a1, a0);
    if (ztestValue.full() == 0)
    {
        const uint64_t zmskBit2 = 0x8000ull << 17;
        const uint64_t zbuf2Masked = call.reg64(a1) | zmskBit2;
        call.leave64(v0, zmskBit2);
        call.leave64(a1, zbuf2Masked);
    }
tags1:
    call.ctx->r[a2] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a3, 0xffff8000);
    tmb::decomp::lifted::st128(call, (dbuff + 0x80), &call.ctx->r[a2]);
    {
        const uint64_t tagMask = 0xffffffffffffffffull >> 4;
        const uint64_t giftag0Lo = as<IncognitoEntertainmentGs>(dbuff)->giftag0Lo;
        const uint64_t giftag0Hi = as<IncognitoEntertainmentGs>(dbuff)->giftag0Hi;
        const uint64_t tagLoMasked = giftag0Lo & call.reg64(a3);
        as<IncognitoEntertainmentGs>(dbuff)->draw02Zbuf = call.reg64(a1);
        const uint64_t tagLoNloop = tagLoMasked | 0x16ull;
        const uint64_t tagHiCleared = giftag0Hi & 0xfffffffffffffff0ull;
        const uint64_t tagLoEop = tagLoNloop | 0x8000ull;
        const uint64_t nregField = 0x8000ull << 45;
        const uint64_t tagLoTrimmed = tagLoEop & tagMask;
        const uint64_t giftag0Hi2 = tagHiCleared | 0xeull;
        const uint64_t giftag0Lo2 = tagLoTrimmed | nregField;
        as<IncognitoEntertainmentGs>(dbuff)->giftag0Hi = giftag0Hi2;
        as<IncognitoEntertainmentGs>(dbuff)->giftag0Lo = giftag0Lo2;
        const uint32_t clear0At = dbuff + 0x190;
        const uint64_t ztestForClear = ztestValue.full();
        // type: s1 ViewportDef
        const uint32_t width = as<ViewportDef>(viewInfo)->width;
        const uint32_t highHalf4 = as<ViewDefRec>(viewInfo + 0x4)->highHalf;
        const uint32_t centerXLow = as<ViewportDef>(viewInfo)->centerXLow;
        const uint32_t halfWidth = width >> 1;
        const uint32_t centerYLow = as<ViewportDef>(viewInfo)->centerYLow;
        const uint32_t halfHeight = highHalf4 >> 1;
        const uint32_t clearX = centerXLow - halfWidth;
        const uint32_t widthShifted = width << 16;
        const uint32_t clearY = centerYLow - halfHeight;
        const uint32_t clearXShifted = clearX << 16;
        const uint32_t clearYShifted = clearY << 16;
        const uint32_t heightShifted3 = highHalf4 << 16;
        const uint32_t clearXSigned = static_cast<uint32_t>(static_cast<int32_t>(clearXShifted) >> 16);
        const uint32_t clearYSigned = static_cast<uint32_t>(static_cast<int32_t>(clearYShifted) >> 16);
        const uint32_t widthSigned = static_cast<uint32_t>(static_cast<int32_t>(widthShifted) >> 16);
        const uint32_t heightSigned3 = static_cast<uint32_t>(static_cast<int32_t>(heightShifted3) >> 16);
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearB = 0;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearA = 0;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearZ = 0;
        call.leave(v0, halfWidth);
        call.leave(v1, halfHeight);
        call.leave(a0, clear0At);
        call.leave64(a1, ztestForClear);
        call.leave(a2, clearXSigned);
        call.leave(a3, clearYSigned);
        call.leave(t0, widthSigned);
        call.leave(t1, heightSigned3);
        call.leave(t2, 0);
        call.leave(t3, 0);
        call.leave(s7, 0xe);
        call.leave(fp, 0xfffffff0u);
    }
    if (call.callGuest(8, kSceGsSetDefClear, kAfterSceGsSetDefClear1)) return;
afterSceGsSetDefClear1:
    // type: s1 ViewportDef
    if (call.callGuest(8, kSceGsSetDefDispEnv, kAfterSceGsSetDefDispEnv2, {argIn64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(viewInfo)->bufferWidth))), argIn(a0, dbuff + 0x40), argIn64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(viewInfo + 0x8)->highHalf))), argIn64(a1, psmValue.full()), argIn(t0, 0), argIn(t1, 0)})) return;
afterSceGsSetDefDispEnv2:
    {
        const uint64_t disp1Display2 = as<IncognitoEntertainmentGs>(dbuff)->disp1Display2;
        as<ViewDb>(dbuff + 0x40)->byte1 = 0x80u;
        const uint64_t displayMaskB1 = 0xffffffffff800fffull << 16;
        const uint64_t displayMaskB2 = displayMaskB1 | 0xffffull;
        const uint64_t displayMaskB3 = displayMaskB2 << 16;
        const uint64_t displayMaskB = displayMaskB3 | 0xffffull;
        const uint64_t dispDhFieldB = disp1Display2 >> 44;
        const uint64_t framePage12 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1));
        const uint64_t disp1Dispfb2 = as<IncognitoEntertainmentGs>(dbuff)->disp1Dispfb2;
        const uint64_t dispHeightRawB = dispDhFieldB & 0x7ffull;
        const uint32_t dispHeightMinus1B = static_cast<uint32_t>(dispHeightRawB) - 0x1;
        const uint64_t framePageBitsB = framePage12 & 0x1ffull;
        const uint64_t dispHeightBitsB = wide(dispHeightMinus1B) & 0x7ffull;
        const uint64_t dispfbClearedB = disp1Dispfb2 & baseClearMask.full();
        const uint64_t disp1Dispfb22 = dispfbClearedB | framePageBitsB;
        const uint64_t displayMaskedB = disp1Display2 & displayMaskB;
        const uint64_t dispHeightFieldB = dispHeightBitsB << 44;
        const uint64_t dispfbMaskB1 = 0xffffffffffc007ffull << 16;
        const uint64_t dispfbMaskB2 = dispfbMaskB1 | 0xffffull;
        const uint64_t dispfbMaskB3 = dispfbMaskB2 << 16;
        const uint64_t dispfbMaskB = dispfbMaskB3 | 0xffffull;
        const uint64_t displayWithHeightB = displayMaskedB | dispHeightFieldB;
        const uint64_t disp1Pmode = as<IncognitoEntertainmentGs>(dbuff)->disp1Pmode;
        const uint64_t dispfbMaskedB = disp1Dispfb22 & dispfbMaskB;
        const uint32_t highWord2 = as<ViewDb>(dbuff + 0x50)->highWord;
        as<IncognitoEntertainmentGs>(dbuff)->disp1Dispfb2 = disp1Dispfb22;
        const uint64_t displayClearedB = displayWithHeightB & 0xfffffffffffff000ull;
        const uint64_t dispYLowB = wide(highWord2) & 0xfffull;
        const uint32_t dispYPlus4B = static_cast<uint32_t>(dispYLowB) + 4;
        const uint64_t pmodeWithEn1B = disp1Pmode | 1ull;
        const uint64_t dispYFieldB = wide(dispYPlus4B) & 0xfffull;
        const uint64_t disp1Dispfb1 = displayClearedB | dispYFieldB;
        const uint64_t disp1Pmode2 = pmodeWithEn1B | 2ull;
        as<IncognitoEntertainmentGs>(dbuff)->disp1Dispfb1 = disp1Dispfb1;
        const uint64_t highBitFlagB = 0x8000ull << 28;
        as<IncognitoEntertainmentGs>(dbuff)->disp1Pmode = disp1Pmode2;
        const uint64_t disp1Display1 = dispfbMaskedB | highBitFlagB;
        const uint32_t drawEnv1At = dbuff + 0x200;
        as<IncognitoEntertainmentGs>(dbuff)->disp1Display1 = disp1Display1;
        const uint64_t psmForDrawB = psmValue.full();
        const uint64_t ztestForDrawB = ztestValue.full();
        const uint64_t zpsmForDrawB = zpsmValue.full();
        const uint64_t highHalf5 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(viewInfo + 0x6)->highHalf));
        const uint64_t highHalf6 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(viewInfo + 0x8)->highHalf));
        call.leave64(v0, disp1Display1);
        call.leave64(v1, dispYFieldB);
        if (call.callGuest(8, kSceGsSetDefDrawEnv, kAfterSceGsSetDefDrawEnv2, {argIn(a0, drawEnv1At), argIn64(a1, psmForDrawB), argIn64(a2, highHalf5), argIn64(a3, highHalf6), argIn64(t0, ztestForDrawB), argIn64(t1, zpsmForDrawB), argIn64(t2, disp1Dispfb22)})) return;
    }
afterSceGsSetDefDrawEnv2:
    // type: s1 ViewportDef
    if (call.callGuest(8, kSceGsSetDefDrawEnv2, kAfterSceGsSetDefDrawEnv22, {argIn64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(viewInfo)->bufferWidth))), argIn64(a1, psmValue.full()), argIn64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(viewInfo + 0x8)->highHalf))), argIn64(t1, zpsmValue.full()), argIn(a0, dbuff + 0x280), argIn64(t0, ztestValue.full())})) return;
afterSceGsSetDefDrawEnv22:
    {
        const uint64_t framePage13 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1));
        const uint64_t draw11Frame = as<IncognitoEntertainmentGs>(dbuff)->draw11Frame;
        const uint64_t draw12Frame = as<IncognitoEntertainmentGs>(dbuff)->draw12Frame;
        const uint64_t framePageBitsB2 = framePage13 & 0x1ffull;
        const uint64_t zbufPage3 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage));
        const uint64_t frame11Cleared = draw11Frame & baseClearMask.full();
        const uint64_t frame12Cleared = draw12Frame & baseClearMask.full();
        const uint64_t draw11Frame2 = frame11Cleared | framePageBitsB2;
        const uint64_t draw12Frame2 = frame12Cleared | framePageBitsB2;
        zbufValueB = zbufPage3 | call.reg64(s6);
        as<IncognitoEntertainmentGs>(dbuff)->draw12Frame = draw12Frame2;
        as<IncognitoEntertainmentGs>(dbuff)->draw11Frame = draw11Frame2;
        call.leave64(v0, zbufValueB);
        call.leave64(v1, draw12Frame2);
        call.leave64(a0, draw11Frame2);
        call.leave64(a1, zbufValueB);
    }
    if (ztestValue.full() == 0)
    {
        const uint64_t zmskBitB = 0x8000ull << 17;
        const uint64_t zbufMaskedB = zbufValueB | zmskBitB;
        call.leave64(v0, zbufMaskedB);
    }
zTest2:
    as<IncognitoEntertainmentGs>(dbuff)->draw11Zbuf = call.reg64(v0);
    call.move(a0, a1);
    if (ztestValue.full() == 0)
    {
        const uint64_t zmskBitB2 = 0x8000ull << 17;
        const uint64_t zbuf12Masked = call.reg64(a0) | zmskBitB2;
        call.leave64(v0, zmskBitB2);
        call.leave64(a0, zbuf12Masked);
    }
tags2:
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a2, 0xffff8000);
    tmb::decomp::lifted::st128(call, (dbuff + 0x1f0), &call.ctx->r[v0]);
    {
        as<IncognitoEntertainmentGs>(dbuff)->draw12Zbuf = call.reg64(a0);
        const uint64_t giftag1Lo = as<IncognitoEntertainmentGs>(dbuff)->giftag1Lo;
        const uint32_t clear1At = dbuff + 0x300;
        const uint64_t giftag1Hi = as<IncognitoEntertainmentGs>(dbuff)->giftag1Hi;
        const uint64_t ztestForClearB = ztestValue.full();
        const uint64_t tagLoMaskedB = giftag1Lo & call.reg64(a2);
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearB = 0;
        const uint64_t tagLoNloopB = tagLoMaskedB | 0x16ull;
        const uint64_t tagHiClearedB = giftag1Hi & call.reg64(fp);
        const uint64_t giftag1Hi2 = tagHiClearedB | call.reg64(s7);
        const uint64_t tagLoEopB = tagLoNloopB | 0x8000ull;
        const uint64_t tagMaskB = 0xffffffffffffffffull >> 4;
        as<IncognitoEntertainmentGs>(dbuff)->giftag1Hi = giftag1Hi2;
        const uint64_t tagLoTrimmedB = tagLoEopB & tagMaskB;
        const uint64_t nregFieldB = 0x8000ull << 45;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearA = 0;
        const uint64_t giftag1Lo2 = tagLoTrimmedB | nregFieldB;
        as<IncognitoEntertainmentGs>(dbuff)->giftag1Lo = giftag1Lo2;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearZ = 0;
        // type: s1 ViewportDef
        const uint32_t width2 = as<ViewportDef>(viewInfo)->width;
        const uint32_t highHalf7 = as<ViewDefRec>(viewInfo + 0x4)->highHalf;
        const uint32_t centerYLow2 = as<ViewportDef>(viewInfo)->centerYLow;
        const uint32_t halfWidthB = width2 >> 1;
        const uint32_t centerXLow2 = as<ViewportDef>(viewInfo)->centerXLow;
        const uint32_t halfHeightB = highHalf7 >> 1;
        const uint32_t clearYB = centerYLow2 - halfHeightB;
        const uint32_t widthShiftedB = width2 << 16;
        const uint32_t clearXB = centerXLow2 - halfWidthB;
        const uint32_t clearYShiftedB = clearYB << 16;
        const uint32_t clearXShiftedB = clearXB << 16;
        const uint32_t heightShiftedB = highHalf7 << 16;
        const uint32_t clearXSignedB = static_cast<uint32_t>(static_cast<int32_t>(clearXShiftedB) >> 16);
        const uint32_t clearYSignedB = static_cast<uint32_t>(static_cast<int32_t>(clearYShiftedB) >> 16);
        const uint32_t widthSignedB = static_cast<uint32_t>(static_cast<int32_t>(widthShiftedB) >> 16);
        const uint32_t heightSignedB = static_cast<uint32_t>(static_cast<int32_t>(heightShiftedB) >> 16);
        call.leave(v0, halfHeightB);
        call.leave(v1, halfWidthB);
        if (call.callGuest(8, kSceGsSetDefClear, kAfterSceGsSetDefClear2, {argIn(a0, clear1At), argIn64(a1, ztestForClearB), argIn(a2, clearXSignedB), argIn(a3, clearYSignedB), argIn(t0, widthSignedB), argIn(t1, heightSignedB), argIn(t2, 0), argIn(t3, 0)})) return;
    }
afterSceGsSetDefClear2:
    return finish();
}
TMB_RESUMES(0x1d61e8, 0x1d6254u, 0x1d6278u, 0x1d627cu, 0x1d62a0u, 0x1d6378u, 0x1d6394u, 0x1d63e0u, 0x1d63f8u, 0x1d64b4u, 0x1d64d0u, 0x1d65a8u, 0x1d65c4u, 0x1d6608u, 0x1d6620u, 0x1d66d4u);

// void IncognitoEntertainmentGS::ieGsPutDispEnv(ieGsDBuffDc *db, int id, int field): writes buffer id's display env (db
// + id * 0x40) to the GS's privileged registers: its PMODE (+0) gets bit 0 (EN1) = (field > 0) and bit 1 (EN2) set;
// then PMODE (0x12000000), SMODE2 (0x12000020), DISPFB2 (0x12000090), DISPLAY2 (0x120000a0), BGCOLOR (0x120000e0) from
// +0, +8, +0x10, +0x18, +0x20; when field != 0 also DISPFB1 (0x12000080) from +0x30 and DISPLAY1 (0x12000070) from
// +0x28. Each 64-bit store is a native-instruction hook (the store runs when the runtime does not take it).
TMB_ROUTINE(0x1d6708, "ieGsPutDispEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii", leaf, none)
{
    uint64_t disp0Smode2;
    uint64_t disp0Dispfb2;
    uint64_t disp0Display2;
    uint64_t disp0Bgcolor;
    uint64_t disp0Dispfb1;
    uint64_t disp0Display1;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10
    };
    enum : uint32_t
    {
        kFinish = 0x1d679c
    };
    const RegVar doubleBuffer{call, a0}; // a0, role 0
    const RegVar bufferId{call, a1}; // a1, role 0
    const RegVar fieldMode{call, a2}; // a2, role 0
    const RegVar dispEnv{call, t2}; // t2
    [[maybe_unused]] auto *ctx = call.ctx;
    switch (call.from)
    {
    case 0:
        break;
    case kFinish:
        goto finish;
    default:
        return;
    }
    {
        const uint32_t bufferOffset = bufferId << 6;
        const uint32_t incognitoEntertainmentGs = doubleBuffer + bufferOffset;
        // type: incognitoEntertainmentGs IncognitoEntertainmentGs
        const uint32_t disp0PmodeLow = as<IncognitoEntertainmentGs>(incognitoEntertainmentGs)->disp0PmodeLow;
        const uint32_t isFieldPositive = 0 < fieldMode.full();
        const uint64_t pmodeCleared = wide(disp0PmodeLow) & 0xfffffffffffffffeull;
        const uint64_t pmodeWithEn1 = pmodeCleared | wide(isFieldPositive);
        const uint64_t disp0PmodeLow2 = pmodeWithEn1 | 0x2ull;
        as<IncognitoEntertainmentGs>(incognitoEntertainmentGs)->disp0PmodeLow = static_cast<uint32_t>(disp0PmodeLow2);
        const uint64_t disp0Pmode = as<IncognitoEntertainmentGs>(incognitoEntertainmentGs)->disp0Pmode;
        call.leave64(v0, disp0PmodeLow2);
        call.leave64(v1, disp0Pmode);
        call.leave64(a0, 0x120000a0ull);
        call.leave64(a1, 0x120000e0ull);
        call.leave64(a3, 0x12000090ull);
        call.leave64(t0, 0x12000020ull);
        call.leave(t1, 0x12000000);
        dispEnv = incognitoEntertainmentGs;
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6754))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(t1), call.reg64(v1));
    disp0Smode2 = as<IncognitoEntertainmentGs>(dispEnv)->disp0Smode2;
    call.leave64(v0, disp0Smode2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d675c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(t0), call.reg64(v0));
    disp0Dispfb2 = as<IncognitoEntertainmentGs>(dispEnv)->disp0Dispfb2;
    call.leave64(v1, disp0Dispfb2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6764))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a3), call.reg64(v1));
    disp0Display2 = as<IncognitoEntertainmentGs>(dispEnv)->disp0Display2;
    call.leave64(v0, disp0Display2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d676c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a0), call.reg64(v0));
    disp0Bgcolor = as<IncognitoEntertainmentGs>(dispEnv)->disp0Bgcolor;
    call.leave64(v1, disp0Bgcolor);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6774))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a1), call.reg64(v1));
    call.leave(v0, 0x12000000);
    if (call.reg64(a2) != 0)
    {
        disp0Dispfb1 = as<IncognitoEntertainmentGs>(dispEnv)->disp0Dispfb1;
        call.leave64(a0, disp0Dispfb1);
        call.leave64(v0, 0x12000000ull | 0x80ull);
        call.leave(v1, 0x12000000);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d678c))
            tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a0));
        call.leave64(v1, call.reg64(v1) | 0x70ull);
        disp0Display1 = as<IncognitoEntertainmentGs>(dispEnv)->disp0Display1;
        call.leave64(v0, disp0Display1);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6798))
            tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(v0));
    }
finish:
    return;
}
TMB_RESUMES(0x1d6708, 0x1d679cu);

// void IncognitoEntertainmentGS::ieGsPutDrawEnv(ieGsDBuffDc *db, int id, int field): the draw env's XYOFFSET y (+0x80
// and +0x1f0, bits 0..14 cleared) gets 0x16 when field, else 0x10 (the half-line offset); tail call sceGsPutDrawEnv(id
// ? db + 0x1f0 : db + 0x80).
TMB_ROUTINE(0x1d67a8, "ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii", calls, none)
{
    uint64_t giftag0Lo;
    uint64_t giftag1Lo;
    uint64_t incognitoEntertainmentGS;
    uint64_t giftag0Lo2;
    uint32_t drawEnv0At;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    const RegVar halfLineOffset{call, v1}; // v1, role 2
    const RegVar bufferId{call, a1}; // a1, role 0
    const RegVar fieldFlag{call, a2}; // a2, role 0
    {
        incognitoEntertainmentGS = call.reg64(a0);
        giftag1Lo = as<IncognitoEntertainmentGs>(static_cast<uint32_t>(incognitoEntertainmentGS))->giftag1Lo;
        giftag0Lo = as<IncognitoEntertainmentGs>(static_cast<uint32_t>(incognitoEntertainmentGS))->giftag0Lo;
        call.leave(v0, 0x16);
        call.leave(v1, 0x10);
        call.leave(a0, 0xffff8000u);
        call.leave64(a3, giftag1Lo);
        call.leave64(t0, giftag0Lo);
        call.leave64(t1, incognitoEntertainmentGS);
    }
    if (fieldFlag.full() != 0)
        halfLineOffset.setFull(0x16ull);
    {
        const uint64_t giftag1Cleared = giftag1Lo & 0xffffffffffff8000ull;
        const uint64_t giftag0Cleared = giftag0Lo & 0xffffffffffff8000ull;
        drawEnv0At = static_cast<uint32_t>(incognitoEntertainmentGS) + 0x80;
        giftag0Lo2 = giftag0Cleared | halfLineOffset.full();
        const uint64_t giftag1Lo2 = giftag1Cleared | halfLineOffset.full();
        const uint32_t drawEnv1At = static_cast<uint32_t>(incognitoEntertainmentGS) + 0x1f0;
        as<IncognitoEntertainmentGs>(static_cast<uint32_t>(incognitoEntertainmentGS))->giftag1Lo = giftag1Lo2;
        call.leave(v0, drawEnv0At);
        call.leave(a0, drawEnv1At);
        call.leave64(a3, giftag1Lo2);
        call.leave64(t0, giftag0Lo2);
    }
    if (bufferId.full() == 0)
        call.leave64(a0, wide(drawEnv0At));
    as<IncognitoEntertainmentGs>(static_cast<uint32_t>(incognitoEntertainmentGS))->giftag0Lo = giftag0Lo2;
    call.tailGuest(0x203a98);
    return;
}

// void IncognitoEntertainmentGS::ieGsSwapDBuffDc(ieGsDBuffDc *db, int id, int field, int halfOff): ieGsPutDispEnv(db,
// id, field); sceGsSyncPath(0, 0); tail call ieGsPutDrawEnv(db, id == 0, halfOff).
TMB_ROUTINE(0x1d67f0, "ieGsSwapDBuffDc__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDciii", calls, none)
{
    enum
    {
        a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIeGsPutDispEnv = 0x1d6708, kIeGsPutDrawEnv = 0x1d67a8, kSceGsSyncPath = 0x203c18, kAfterIeGsPutDispEnv = 0x1d6814, kAfterSceGsSyncPath = 0x1d6820
    };
    const auto finish = [&] { call.close64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterIeGsPutDispEnv:
        goto afterIeGsPutDispEnv;
    case kAfterSceGsSyncPath:
        goto afterSceGsSyncPath;
    default:
        return;
    }
    call.open64(0x40, {{s1, 0x10}, {s0, 0}, {s2, 0x20}, {ra, 0x30}});
    call.move(s1, a1);
    call.move(s0, a0);
    call.move(s2, a3);
    if (call.callGuest(8, kIeGsPutDispEnv, kAfterIeGsPutDispEnv)) return;
afterIeGsPutDispEnv:
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath, {argIn(a0, 0), argIn(a1, 0)})) return;
afterSceGsSyncPath:
    call.move(a0, s0);
    call.leave(a1, call.reg64(s1) < 0x1ull);
    call.move(a2, s2);
    finish();
    call.jumpGuest(kIeGsPutDrawEnv);
    return;
}
TMB_RESUMES(0x1d67f0, 0x1d6814u, 0x1d6820u);
TMB_WAITS(0x1d67f0);

// void IncognitoEntertainmentGS::ieGsSetHalfOffsetDc(int view, ieGsDBuffDc *db, u_int frame, int halfOff, int
// numViews): the draw offsets (XYOFFSET x at +0x20, y at +0x24, 12.4 fixed, 16-bit stores) of the frame's two draw envs
// (odd frame: db + 0x90 / + 0x110, even: + 0x200 / + 0x280), from def = viewGetDef(view). With X = (def+0x18 - def+4 /
// 2) << 4, Y = (def+0x1c - def+6 / 2) << 4, Xc = (2048 - def+8 / 2) << 4 and Yc = (2048 - def+0xa / 2) << 4: under 3
// views, view 0 gets (X, Y), view 1 (Xc, Y), view 2 (X, Yc), others (Xc, Yc); with 3 or more, view 0 first gets (X, Y),
// then every view (Xc, Y) when viewIsRearViewLarge(view), else (Xc, Yc). Then with halfOff and a 60 Hz update rate
// (timerGetUpdateRate() == 60) both y offsets + 8 (half a line).
TMB_ROUTINE(0x1d6848, "ieGsSetHalfOffsetDc__24IncognitoEntertainmentGSiPQ224IncognitoEntertainmentGS11ieGsDBuffDcUiii", calls, none)
{
    uint64_t isOddFrame;
    uint32_t drawEnvA0At;
    uint32_t drawEnvA1At;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTimerGetUpdateRate = 0x1f6a40, kViewIsRearViewLarge = 0x1fdc20, kViewGetDef = 0x1fe560, kAfterViewGetDef = 0x1d6888, kAfterViewIsRearViewLarge = 0x1d6968, kAfterTimerGetUpdateRate = 0x1d69ec, kView1Or2 = 0x1d68d4, kManyViews = 0x1d6920, kRearView = 0x1d6960, kCentreX = 0x1d6970, kStoreXY = 0x1d698c, kCentreXY = 0x1d69ac, kHalfLine = 0x1d69dc, kFinish = 0x1d6a10
    };
    const RegVar xyOffsetX{call, v1}; // v1, role 7
    const RegVar rearViewLarge{call, v0}; // v0, role 9
    const RegVar updateRate{call, v0}; // v0, role 13
    const RegVar halfView{call, s0}; // s0, role 1
    const RegVar drawEnvAt{call, s0}; // s0, role 2,3
    const RegVar viewSlot{call, s5}; // s5, role 1
    const RegVar firstDrawEnv{call, s4}; // s4
    uint32_t viewportDef = call.reg(s3); // what s3 holds (a resume re-enters here)
    switch (call.from)
    {
    case 0:
        break;
    case kAfterViewGetDef:
        goto afterViewGetDef;
    case kView1Or2:
        goto view1Or2;
    case kManyViews:
        goto manyViews;
    case kRearView:
        goto rearView;
    case kAfterViewIsRearViewLarge:
        goto afterViewIsRearViewLarge;
    case kCentreX:
        goto centreX;
    case kStoreXY:
        goto storeXY;
    case kCentreXY:
        goto centreXY;
    case kHalfLine:
        goto halfLine;
    case kAfterTimerGetUpdateRate:
        goto afterTimerGetUpdateRate;
    case kFinish:
        goto finish;
    default:
        return;
    }
    call.open64(0x80, {{s5, 0x50}, {s6, 0x60}, {s2, 0x20}, {s1, 0x10}, {s0, 0}, {s4, 0x40}, {s3, 0x30}, {ra, 0x70}});
    {
        const uint64_t viewIndex = call.reg64(a0);
        const uint64_t frame = call.reg64(a3);
        const uint64_t halfOff = call.reg64(t0);
        const uint64_t frameCount = call.reg64(a2);
        const uint64_t view = call.reg64(a1);
        const uint32_t drawEnvB0At = static_cast<uint32_t>(view) + 0x200;
        halfView.setFull(view);
        call.leave64(s1, frameCount);
        call.leave64(s2, halfOff);
        firstDrawEnv = drawEnvB0At;
        viewSlot.setFull(viewIndex);
        call.leave64(s6, frame);
    }
    if (call.callGuest(8, kViewGetDef, kAfterViewGetDef)) return;
afterViewGetDef:
    {
        const uint64_t viewDef = call.reg64(v0);
        viewportDef = static_cast<uint32_t>(viewDef);
        drawEnvA1At = halfView + 0x110;
        drawEnvA0At = halfView + 0x90;
        isOddFrame = call.reg64(s1) & 0x1ull;
        const uint32_t drawEnvB1At = halfView + 0x280;
        call.leave(v0, drawEnvA0At);
        call.leave(v1, drawEnvA1At);
        drawEnvAt = drawEnvB1At;
        call.leave64(s1, isOddFrame);
        call.leave64(s3, viewDef);
    }
    if (isOddFrame != 0)
        firstDrawEnv.setFull(wide(drawEnvA0At));
    call.leave(s2, static_cast<int64_t>(call.reg64(s2)) < 3);
    if (isOddFrame != 0)
        drawEnvAt.setFull(wide(drawEnvA1At));
    if (call.reg64(s2) == 0)
    {
        call.leave(v0, 1);
        if (viewSlot.full() == 0)
        {
            // type: s3 ViewportDef
            {
                const uint32_t width = as<ViewportDef>(viewportDef)->width;
                const uint32_t centerXLow = as<ViewportDef>(viewportDef)->centerXLow;
                const uint32_t halfWidth = width >> 1;
                const uint32_t highHalf = as<ViewDefRec>(viewportDef + 0x4)->highHalf;
                const uint32_t originX = centerXLow - halfWidth;
                const uint32_t offsetX = originX << 4;
                const uint32_t halfHeight = highHalf >> 1;
                call.leave(v0, halfWidth);
                call.leave(v1, offsetX);
                call.leave(a0, halfHeight);
            }
            goto storeXY;
        }
    view1Or2:
        {
            const bool c = viewSlot.full() == call.reg64(v0);
            call.leave(v0, 2);
            if (c)
                goto centreX;
        }
        if (viewSlot.full() != call.reg64(v0))
        {
            // type: s3 ViewportDef
            call.leave(v0, as<ViewportDef>(viewportDef)->bufferWidth);
            goto centreXY;
        }
        {
            const uint32_t width2 = as<ViewportDef>(viewportDef)->width;
            const uint32_t centerXLow2 = as<ViewportDef>(viewportDef)->centerXLow;
            const uint32_t halfWidth2 = width2 >> 1;
            const uint32_t highHalf2 = as<ViewDefRec>(viewportDef + 0x8)->highHalf;
            const uint32_t originX2 = centerXLow2 - halfWidth2;
            const uint32_t lowHalf = originX2 << 4;
            const uint32_t halfBufHeight = highHalf2 >> 1;
            as<ViewDb>(drawEnvAt + 0x20)->lowHalf = lowHalf;
            const uint32_t centredY = 0x800u - halfBufHeight;
            const uint32_t half43 = centredY << 4;
            as<ViewDb>(firstDrawEnv + 0x20)->lowHalf = lowHalf;
            as<ViewDb>(drawEnvAt + 0x20)->half4 = half43;
            as<ViewDb>(firstDrawEnv + 0x20)->half4 = half43;
            call.leave(v0, halfBufHeight);
            call.leave(v1, halfWidth2);
            call.leave(a0, lowHalf);
            call.leave(a1, half43);
        }
        goto halfLine;
    }
manyViews:
    if (viewSlot.full() == 0)
    {
        // type: s3 ViewportDef
        {
            const uint32_t width3 = as<ViewportDef>(viewportDef)->width;
            const uint32_t centerXLow3 = as<ViewportDef>(viewportDef)->centerXLow;
            const uint32_t halfWidth3 = width3 >> 1;
            const uint32_t highHalf3 = as<ViewDefRec>(viewportDef + 0x4)->highHalf;
            const uint32_t originX3 = centerXLow3 - halfWidth3;
            const uint32_t lowHalf3 = originX3 << 4;
            const uint32_t halfHeight3 = highHalf3 >> 1;
            as<ViewDb>(drawEnvAt + 0x20)->lowHalf = lowHalf3;
            as<ViewDb>(firstDrawEnv + 0x20)->lowHalf = lowHalf3;
            const uint32_t centerYLow = as<ViewportDef>(viewportDef)->centerYLow;
            const uint32_t originY3 = centerYLow - halfHeight3;
            const uint32_t half45 = originY3 << 4;
            as<ViewDb>(drawEnvAt + 0x20)->half4 = half45;
            as<ViewDb>(firstDrawEnv + 0x20)->half4 = half45;
            call.leave(v0, half45);
            call.leave(v1, lowHalf3);
        }
    }
rearView:
    if (call.callGuest(8, kViewIsRearViewLarge, kAfterViewIsRearViewLarge, {argIn64(a0, viewSlot.full())})) return;
afterViewIsRearViewLarge:
    if (rearViewLarge.full() == 0)
    {
        // type: s3 ViewportDef
        call.leave(v0, as<ViewportDef>(viewportDef)->bufferWidth);
        goto centreXY;
    }
centreX:
    // type: s3 ViewportDef
    {
        const uint32_t bufferWidth = as<ViewportDef>(viewportDef)->bufferWidth;
        const uint32_t highHalf4 = as<ViewDefRec>(viewportDef + 0x4)->highHalf;
        const uint32_t halfBufWidth = bufferWidth >> 1;
        const uint32_t centredX = 0x800u - halfBufWidth;
        const uint32_t halfHeight4 = highHalf4 >> 1;
        const uint32_t offsetX4 = centredX << 4;
        xyOffsetX = offsetX4;
        call.leave(a0, halfHeight4);
    }
storeXY:
    {
        as<ViewDb>(drawEnvAt + 0x20)->lowHalf = xyOffsetX;
        as<ViewDb>(firstDrawEnv + 0x20)->lowHalf = xyOffsetX;
        // type: s3 ViewportDef
        const uint32_t centerYLow2 = as<ViewportDef>(viewportDef)->centerYLow;
        const uint32_t originY = centerYLow2 - call.reg(a0);
        const uint32_t half46 = originY << 4;
        as<ViewDb>(drawEnvAt + 0x20)->half4 = half46;
        as<ViewDb>(firstDrawEnv + 0x20)->half4 = half46;
        call.leave(v0, half46);
    }
    goto halfLine;
centreXY:
    {
        const uint32_t highHalf5 = as<ViewDefRec>(viewportDef + 0x8)->highHalf;
        const uint32_t halfBufWidth2 = call.reg(v0) >> 1;
        const uint32_t centredX2 = 0x800u - halfBufWidth2;
        const uint32_t halfBufHeight2 = highHalf5 >> 1;
        const uint32_t lowHalf2 = centredX2 << 4;
        const uint32_t centredY2 = 0x800u - halfBufHeight2;
        as<ViewDb>(drawEnvAt + 0x20)->lowHalf = lowHalf2;
        const uint32_t half48 = centredY2 << 4;
        as<ViewDb>(firstDrawEnv + 0x20)->lowHalf = lowHalf2;
        as<ViewDb>(drawEnvAt + 0x20)->half4 = half48;
        as<ViewDb>(firstDrawEnv + 0x20)->half4 = half48;
        call.leave(v0, lowHalf2);
        call.leave(v1, half48);
        call.leave(a0, halfBufHeight2);
    }
halfLine:
    call.leave64(ra, as<IncognitoEntertainmentGSIeGsSetHalfOffsetDcFrame>(call.sp())->savedRa);
    if (call.reg64(s6) != 0)
    {
         if (call.callGuest(8, kTimerGetUpdateRate, kAfterTimerGetUpdateRate)) return;
    afterTimerGetUpdateRate:
        call.leave(v1, 0x3c);
        call.leave64(ra, as<IncognitoEntertainmentGSIeGsSetHalfOffsetDcFrame>(call.sp())->savedRa);
        if (updateRate.full() == 0x3cull)
        {
            const uint32_t half4 = as<ViewDb>(firstDrawEnv + 0x20)->half4;
            const uint32_t half44 = half4 + 8;
            as<ViewDb>(firstDrawEnv + 0x20)->half4 = half44;
            const uint32_t half42 = as<ViewDb>(drawEnvAt + 0x20)->half4;
            const uint32_t half47 = half42 + 8;
            as<ViewDb>(drawEnvAt + 0x20)->half4 = half47;
            call.leave(v0, half44);
            call.leave(v1, half47);
        }
    }
finish:
    call.close64(0x80, {{s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    return;
}
TMB_RESUMES(0x1d6848, 0x1d6888u, 0x1d68d4u, 0x1d6920u, 0x1d6960u, 0x1d6968u, 0x1d6970u, 0x1d698cu, 0x1d69acu, 0x1d69dcu, 0x1d69ecu, 0x1d6a10u);
TMB_WAITS(0x1d6848);
