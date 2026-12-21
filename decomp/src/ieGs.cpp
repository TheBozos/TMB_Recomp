// TMB decompilation: ieGs, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
using tmb::decomp::records::GameData;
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

// ieGs2CircuitOnOff__24IncognitoEntertainmentGSv
TMB_ROUTINE(0x1d6a68, "ieGs2CircuitOnOff__24IncognitoEntertainmentGSv", leaf, v0)
{
    const int32_t sg_do2Circuit = sdata->sg_do2Circuit;
    call.ret(sg_do2Circuit);
}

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
    uint32_t a1Value2;
    uint32_t a2Value2;
    uint32_t v1Value;
    const uint32_t incognitoEntertainmentGs = call.arg(1);
    // type: incognitoEntertainmentGs IncognitoEntertainmentGs
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6, t0 = 8, t1 = 9, t2 = 10
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    // type: t2 ShortCell
    // type: t1 ShortCell
    // type: t0 ShortCell
    {
        const uint32_t a1Value = incognitoEntertainmentGs << 16;
        const uint32_t a2Value = call.reg(a2) << 16;
        a1Value2 = static_cast<uint32_t>(static_cast<int32_t>(a1Value) >> 16);
        a2Value2 = static_cast<uint32_t>(static_cast<int32_t>(a2Value) >> 16);
        call.leave(a1, a1Value2);
        call.leave(a2, a2Value2);
    }
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, a1Value2, a2Value2));
    {
        as<ShortCell>(call.reg(t2))->value = std::bit_cast<int16_t>(static_cast<uint16_t>(0));
        v1Value = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(call.reg64(a1));
        const uint32_t v0Value = call.reg(a1) + 0x7ff;
        call.leave(v0, v0Value);
        call.leave(v1, v1Value);
    }
    if (wide(v1Value) != 0)
        call.leave64(v0, call.reg64(a1));
    {
        const uint32_t v0Value2 = static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 11);
        as<ShortCell>(call.reg(t0))->value = std::bit_cast<int16_t>(static_cast<uint16_t>(v0Value2));
        const uint32_t v0Value3 = v0Value2 << 1;
        as<ShortCell>(call.reg(t1))->value = std::bit_cast<int16_t>(static_cast<uint16_t>(v0Value3));
        call.leave(v0, v0Value3);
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
    uint64_t a0Value8;
    uint64_t a1Value7;
    uint32_t v0Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, t2 = 10, t3 = 11, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, s7 = 23, sp = 29, fp = 30, ra = 31
    };
    enum : uint32_t
    {
        kCalcFrameBufferPositions = 0x1d61a8, kSceGsSetDefDispEnv = 0x203538, kSceGsSetDefDrawEnv = 0x2037a8, kSceGsSetDefClear = 0x203990, kSceGsSetDefDrawEnv2 = 0x204b50, kAfterCalcFrameBufferPositions = 0x1d6278, kAfterSceGsSetDefDispEnv1 = 0x1d62a0, kAfterSceGsSetDefDrawEnv1 = 0x1d6378, kAfterSceGsSetDefDrawEnv21 = 0x1d6394, kAfterSceGsSetDefClear1 = 0x1d64b4, kAfterSceGsSetDefDispEnv2 = 0x1d64d0, kAfterSceGsSetDefDrawEnv2 = 0x1d65a8, kAfterSceGsSetDefDrawEnv22 = 0x1d65c4, kAfterSceGsSetDefClear2 = 0x1d66d4, kSized = 0x1d6254, kFirstBuffer = 0x1d627c, kZTest1 = 0x1d63e0, kTags1 = 0x1d63f8, kZTest2 = 0x1d6608, kTags2 = 0x1d6620
    };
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
        const uint32_t a1Value = call.reg(a1) << 16;
        const uint32_t a3Value = call.reg(a3) << 16;
        const uint32_t t0Value = call.reg(t0) << 16;
        const uint32_t s3Value = static_cast<uint32_t>(static_cast<int32_t>(a1Value) >> 16);
        const uint32_t s2Value = static_cast<uint32_t>(static_cast<int32_t>(a3Value) >> 16);
        const uint64_t viewDefRec = call.reg64(a2);
        const uint32_t s4Value = static_cast<uint32_t>(static_cast<int32_t>(t0Value) >> 16);
        const uint32_t highHalf = as<ViewDefRec>(static_cast<uint32_t>(viewDefRec) + 0x8)->highHalf;
        v0Value = wide(highHalf) < 0x105ull;
        const uint64_t a0Value = call.reg64(a0);
        call.leave(v0, v0Value);
        call.leave(a1, a1Value);
        call.leave(a2, highHalf);
        call.leave(a3, a3Value);
        call.leave(t0, t0Value);
        call.leave64(s0, a0Value);
        call.leave64(s1, viewDefRec);
        call.leave(s2, s2Value);
        call.leave(s3, s3Value);
        call.leave(s4, s4Value);
    }
    if (wide(v0Value) == 0)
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
            const uint32_t a2Value2 = call.reg(a2) << 16;
            // type: s1 ViewportDef
            const uint64_t bufferWidth = static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(call.reg(s1))->bufferWidth));
            const uint32_t a2Value3 = static_cast<uint32_t>(static_cast<int32_t>(a2Value2) >> 16);
            const uint64_t s0Value = call.reg64(s0);
            const uint64_t s4Value2 = call.reg64(s4);
            const uint32_t t0Value2 = call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, framePage0);
            const uint32_t t1Value = call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, framePage1);
            const uint32_t t2Value = call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, zbufPage);
            call.leave64(a0, s0Value);
            call.leave64(a1, bufferWidth);
            call.leave(a2, a2Value3);
            call.leave64(a3, s4Value2);
            call.leave(t0, t0Value2);
            call.leave(t1, t1Value);
            call.leave(t2, t2Value);
        }
        if (call.callGuest(8, kCalcFrameBufferPositions, kAfterCalcFrameBufferPositions)) return;
    afterCalcFrameBufferPositions:
        call.leave(a2, as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf);
    }
firstBuffer:
    {
        const uint32_t a3Value2 = call.reg(a2) << 16;
        const uint64_t s0Value2 = call.reg64(s0);
        // type: s1 ViewportDef
        const uint64_t bufferWidth2 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(call.reg(s1))->bufferWidth));
        const uint32_t a3Value3 = static_cast<uint32_t>(static_cast<int32_t>(a3Value2) >> 16);
        const uint64_t s3Value2 = call.reg64(s3);
        call.leave64(a0, s0Value2);
        call.leave64(a1, s3Value2);
        call.leave64(a2, bufferWidth2);
        call.leave(a3, a3Value3);
        call.leave(t0, 0);
        call.leave(t1, 0);
        call.leave(s5, 0xfffffe00u);
    }
    if (call.callGuest(8, kSceGsSetDefDispEnv, kAfterSceGsSetDefDispEnv1)) return;
afterSceGsSetDefDispEnv1:
    {
        const uint64_t disp0Display2 = as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Display2;
        as<ViewDb>(call.reg(s0))->byte1 = 0x80u;
        const uint64_t a2Value4 = 0xffffffffff800000ull | 0xfffull;
        const uint64_t a2Value5 = a2Value4 << 16;
        const uint64_t a2Value6 = a2Value5 | 0xffffull;
        const uint64_t a2Value7 = a2Value6 << 16;
        const uint64_t a2Value8 = a2Value7 | 0xffffull;
        const uint64_t v0Value2 = disp0Display2 >> 44;
        const uint64_t disp0Dispfb2 = as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Dispfb2;
        const uint64_t framePage02 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0));
        const uint64_t v0Value3 = v0Value2 & 0x7ffull;
        const uint32_t v0Value4 = static_cast<uint32_t>(v0Value3) - 0x1;
        const uint32_t highWord = as<ViewDb>(call.reg(s0) + 0x10)->highWord;
        const uint64_t a1Value2 = framePage02 & 0x1ffull;
        const uint64_t v0Value5 = wide(v0Value4) & 0x7ffull;
        const uint64_t a3Value4 = disp0Dispfb2 & call.reg64(s5);
        const uint64_t v0Value6 = v0Value5 << 44;
        const uint64_t disp0Dispfb22 = a3Value4 | a1Value2;
        const uint64_t a0Value2 = disp0Display2 & a2Value8;
        const uint64_t v1Value = wide(highWord) & 0xfffull;
        const uint64_t a0Value3 = a0Value2 | v0Value6;
        const uint32_t v1Value2 = static_cast<uint32_t>(v1Value) + 4;
        const uint64_t t0Value3 = 0xffffffffffc00000ull | 0x7ffull;
        const uint64_t t0Value4 = t0Value3 << 16;
        const uint64_t t0Value5 = t0Value4 | 0xffffull;
        const uint64_t t0Value6 = t0Value5 << 16;
        const uint64_t t0Value7 = t0Value6 | 0xffffull;
        const uint64_t v0Value7 = disp0Dispfb22 & t0Value7;
        const uint64_t disp0Pmode = as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Pmode;
        const uint64_t v1Value3 = wide(v1Value2) & 0xfffull;
        const uint64_t a0Value4 = a0Value3 & 0xfffffffffffff000ull;
        const uint64_t disp0Dispfb1 = a0Value4 | v1Value3;
        const uint64_t a2Value9 = disp0Pmode | 1ull;
        const uint64_t a1Value3 = 0x8000ull << 28;
        const uint64_t disp0Pmode2 = a2Value9 | 2ull;
        const uint64_t disp0Display1 = v0Value7 | a1Value3;
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Dispfb1 = disp0Dispfb1;
        const uint64_t s3Value3 = call.reg64(s3);
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Display1 = disp0Display1;
        const uint32_t a0Value6 = call.reg(s0) + 0x90;
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Pmode = disp0Pmode2;
        const uint64_t s2Value2 = call.reg64(s2);
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Dispfb2 = disp0Dispfb22;
        const uint64_t s4Value3 = call.reg64(s4);
        const uint64_t highHalf2 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x6)->highHalf));
        const uint64_t highHalf3 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf));
        call.leave64(v0, disp0Display1);
        call.leave(v1, 2);
        call.leave(a0, a0Value6);
        call.leave64(a1, s3Value3);
        call.leave64(a2, highHalf2);
        call.leave64(a3, highHalf3);
        call.leave64(t0, s2Value2);
        call.leave64(t1, s4Value3);
    }
    if (call.callGuest(8, kSceGsSetDefDrawEnv, kAfterSceGsSetDefDrawEnv1)) return;
afterSceGsSetDefDrawEnv1:
    // type: s1 ViewportDef
    call.leave64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(call.reg(s1))->bufferWidth)));
    call.leave(a0, call.reg(s0) + 0x110);
    call.leave64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf)));
    call.move(a1, s3);
    call.move(t0, s2);
    call.move(t1, s4);
    if (call.callGuest(8, kSceGsSetDefDrawEnv2, kAfterSceGsSetDefDrawEnv21)) return;
afterSceGsSetDefDrawEnv21:
    {
        const uint64_t a0Value7 = call.reg64(s4) & 0xfull;
        const uint64_t framePage03 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0));
        const uint64_t draw01Frame = as<IncognitoEntertainmentGs>(call.reg(s0))->draw01Frame;
        const uint64_t s6Value = a0Value7 << 24;
        const uint64_t draw02Frame = as<IncognitoEntertainmentGs>(call.reg(s0))->draw02Frame;
        const uint64_t v0Value9 = framePage03 & 0x1ffull;
        const uint64_t zbufPage2 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage));
        const uint64_t a1Value4 = draw01Frame & call.reg64(s5);
        const uint64_t v1Value4 = draw02Frame & call.reg64(s5);
        const uint64_t draw01Frame2 = a1Value4 | v0Value9;
        const uint64_t draw02Frame2 = v1Value4 | v0Value9;
        a0Value8 = zbufPage2 | s6Value;
        as<IncognitoEntertainmentGs>(call.reg(s0))->draw02Frame = draw02Frame2;
        as<IncognitoEntertainmentGs>(call.reg(s0))->draw01Frame = draw01Frame2;
        call.leave64(v0, a0Value8);
        call.leave64(v1, draw02Frame2);
        call.leave64(a0, a0Value8);
        call.leave64(a1, draw01Frame2);
        call.leave64(s6, s6Value);
    }
    if (call.reg64(s2) == 0)
    {
        const uint64_t v0Value10 = 0x8000ull << 17;
        const uint64_t v0Value11 = a0Value8 | v0Value10;
        call.leave64(v0, v0Value11);
    }
zTest1:
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw01Zbuf = call.reg64(v0);
    call.move(a1, a0);
    if (call.reg64(s2) == 0)
    {
        const uint64_t v0Value12 = 0x8000ull << 17;
        const uint64_t a1Value6 = call.reg64(a1) | v0Value12;
        call.leave64(v0, v0Value12);
        call.leave64(a1, a1Value6);
    }
tags1:
    call.ctx->r[a2] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a3, 0xffff8000);
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x80), &call.ctx->r[a2]);
    {
        const uint64_t a2Value11 = 0xffffffffffffffffull >> 4;
        const uint64_t giftag0Lo = as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Lo;
        const uint64_t giftag0Hi = as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Hi;
        const uint64_t v0Value13 = giftag0Lo & call.reg64(a3);
        as<IncognitoEntertainmentGs>(call.reg(s0))->draw02Zbuf = call.reg64(a1);
        const uint64_t v0Value14 = v0Value13 | 0x16ull;
        const uint64_t v1Value6 = giftag0Hi & 0xfffffffffffffff0ull;
        const uint64_t v0Value15 = v0Value14 | 0x8000ull;
        const uint64_t a3Value6 = 0x8000ull << 45;
        const uint64_t v0Value16 = v0Value15 & a2Value11;
        const uint64_t giftag0Hi2 = v1Value6 | 0xeull;
        const uint64_t giftag0Lo2 = v0Value16 | a3Value6;
        as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Hi = giftag0Hi2;
        as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Lo = giftag0Lo2;
        const uint32_t a0Value9 = call.reg(s0) + 0x190;
        const uint64_t s2Value3 = call.reg64(s2);
        // type: s1 ViewportDef
        const uint32_t width = as<ViewportDef>(call.reg(s1))->width;
        const uint32_t highHalf4 = as<ViewDefRec>(call.reg(s1) + 0x4)->highHalf;
        const uint32_t centerXLow = as<ViewportDef>(call.reg(s1))->centerXLow;
        const uint32_t v0Value18 = width >> 1;
        const uint32_t centerYLow = as<ViewportDef>(call.reg(s1))->centerYLow;
        const uint32_t v1Value8 = highHalf4 >> 1;
        const uint32_t a2Value12 = centerXLow - v0Value18;
        const uint32_t t0Value8 = width << 16;
        const uint32_t a3Value7 = centerYLow - v1Value8;
        const uint32_t a2Value13 = a2Value12 << 16;
        const uint32_t a3Value8 = a3Value7 << 16;
        const uint32_t t1Value2 = highHalf4 << 16;
        const uint32_t a2Value14 = static_cast<uint32_t>(static_cast<int32_t>(a2Value13) >> 16);
        const uint32_t a3Value9 = static_cast<uint32_t>(static_cast<int32_t>(a3Value8) >> 16);
        const uint32_t t0Value9 = static_cast<uint32_t>(static_cast<int32_t>(t0Value8) >> 16);
        const uint32_t t1Value3 = static_cast<uint32_t>(static_cast<int32_t>(t1Value2) >> 16);
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearB = 0;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearA = 0;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearZ = 0;
        call.leave(v0, v0Value18);
        call.leave(v1, v1Value8);
        call.leave(a0, a0Value9);
        call.leave64(a1, s2Value3);
        call.leave(a2, a2Value14);
        call.leave(a3, a3Value9);
        call.leave(t0, t0Value9);
        call.leave(t1, t1Value3);
        call.leave(t2, 0);
        call.leave(t3, 0);
        call.leave(s7, 0xe);
        call.leave(fp, 0xfffffff0u);
    }
    if (call.callGuest(8, kSceGsSetDefClear, kAfterSceGsSetDefClear1)) return;
afterSceGsSetDefClear1:
    // type: s1 ViewportDef
    call.leave64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(call.reg(s1))->bufferWidth)));
    call.leave(a0, call.reg(s0) + 0x40);
    call.leave64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf)));
    call.move(a1, s3);
    call.leave(t0, 0);
    call.leave(t1, 0);
    if (call.callGuest(8, kSceGsSetDefDispEnv, kAfterSceGsSetDefDispEnv2)) return;
afterSceGsSetDefDispEnv2:
    {
        const uint64_t disp1Display2 = as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Display2;
        as<ViewDb>(call.reg(s0) + 0x40)->byte1 = 0x80u;
        const uint64_t a3Value10 = 0xffffffffff800000ull | 0xfffull;
        const uint64_t a3Value11 = a3Value10 << 16;
        const uint64_t a3Value12 = a3Value11 | 0xffffull;
        const uint64_t a3Value13 = a3Value12 << 16;
        const uint64_t a3Value14 = a3Value13 | 0xffffull;
        const uint64_t v0Value19 = disp1Display2 >> 44;
        const uint64_t framePage12 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1));
        const uint64_t disp1Dispfb2 = as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Dispfb2;
        const uint64_t v0Value20 = v0Value19 & 0x7ffull;
        const uint32_t v0Value21 = static_cast<uint32_t>(v0Value20) - 0x1;
        const uint64_t t0Value10 = framePage12 & 0x1ffull;
        const uint64_t v0Value22 = wide(v0Value21) & 0x7ffull;
        const uint64_t t2Value2 = disp1Dispfb2 & call.reg64(s5);
        const uint64_t disp1Dispfb22 = t2Value2 | t0Value10;
        const uint64_t a2Value15 = disp1Display2 & a3Value14;
        const uint64_t v0Value23 = v0Value22 << 44;
        const uint64_t t0Value11 = 0xffffffffffc00000ull | 0x7ffull;
        const uint64_t t0Value12 = t0Value11 << 16;
        const uint64_t t0Value13 = t0Value12 | 0xffffull;
        const uint64_t t0Value14 = t0Value13 << 16;
        const uint64_t t0Value15 = t0Value14 | 0xffffull;
        const uint64_t a2Value16 = a2Value15 | v0Value23;
        const uint64_t disp1Pmode = as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Pmode;
        const uint64_t v0Value24 = disp1Dispfb22 & t0Value15;
        const uint32_t highWord2 = as<ViewDb>(call.reg(s0) + 0x50)->highWord;
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Dispfb2 = disp1Dispfb22;
        const uint64_t a2Value17 = a2Value16 & 0xfffffffffffff000ull;
        const uint64_t v1Value9 = wide(highWord2) & 0xfffull;
        const uint32_t v1Value10 = static_cast<uint32_t>(v1Value9) + 4;
        const uint64_t a3Value15 = disp1Pmode | 1ull;
        const uint64_t v1Value11 = wide(v1Value10) & 0xfffull;
        const uint64_t disp1Dispfb1 = a2Value17 | v1Value11;
        const uint64_t disp1Pmode2 = a3Value15 | 2ull;
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Dispfb1 = disp1Dispfb1;
        const uint64_t t0Value16 = 0x8000ull << 28;
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Pmode = disp1Pmode2;
        const uint64_t disp1Display1 = v0Value24 | t0Value16;
        const uint32_t a0Value10 = call.reg(s0) + 0x200;
        as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Display1 = disp1Display1;
        const uint64_t s3Value4 = call.reg64(s3);
        const uint64_t s2Value4 = call.reg64(s2);
        const uint64_t s4Value4 = call.reg64(s4);
        const uint64_t highHalf5 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x6)->highHalf));
        const uint64_t highHalf6 = static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf));
        call.leave64(v0, disp1Display1);
        call.leave64(v1, v1Value11);
        call.leave(a0, a0Value10);
        call.leave64(a1, s3Value4);
        call.leave64(a2, highHalf5);
        call.leave64(a3, highHalf6);
        call.leave64(t0, s2Value4);
        call.leave64(t1, s4Value4);
        call.leave64(t2, disp1Dispfb22);
    }
    if (call.callGuest(8, kSceGsSetDefDrawEnv, kAfterSceGsSetDefDrawEnv2)) return;
afterSceGsSetDefDrawEnv2:
    // type: s1 ViewportDef
    call.leave64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(call.reg(s1))->bufferWidth)));
    call.move(a1, s3);
    call.leave64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf)));
    call.move(t1, s4);
    call.leave(a0, call.reg(s0) + 0x280);
    call.move(t0, s2);
    if (call.callGuest(8, kSceGsSetDefDrawEnv2, kAfterSceGsSetDefDrawEnv22)) return;
afterSceGsSetDefDrawEnv22:
    {
        const uint64_t framePage13 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1));
        const uint64_t draw11Frame = as<IncognitoEntertainmentGs>(call.reg(s0))->draw11Frame;
        const uint64_t draw12Frame = as<IncognitoEntertainmentGs>(call.reg(s0))->draw12Frame;
        const uint64_t v0Value26 = framePage13 & 0x1ffull;
        const uint64_t zbufPage3 = static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage));
        const uint64_t a0Value11 = draw11Frame & call.reg64(s5);
        const uint64_t v1Value12 = draw12Frame & call.reg64(s5);
        const uint64_t draw11Frame2 = a0Value11 | v0Value26;
        const uint64_t draw12Frame2 = v1Value12 | v0Value26;
        a1Value7 = zbufPage3 | call.reg64(s6);
        as<IncognitoEntertainmentGs>(call.reg(s0))->draw12Frame = draw12Frame2;
        as<IncognitoEntertainmentGs>(call.reg(s0))->draw11Frame = draw11Frame2;
        call.leave64(v0, a1Value7);
        call.leave64(v1, draw12Frame2);
        call.leave64(a0, draw11Frame2);
        call.leave64(a1, a1Value7);
    }
    if (call.reg64(s2) == 0)
    {
        const uint64_t v0Value27 = 0x8000ull << 17;
        const uint64_t v0Value28 = a1Value7 | v0Value27;
        call.leave64(v0, v0Value28);
    }
zTest2:
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw11Zbuf = call.reg64(v0);
    call.move(a0, a1);
    if (call.reg64(s2) == 0)
    {
        const uint64_t v0Value29 = 0x8000ull << 17;
        const uint64_t a0Value13 = call.reg64(a0) | v0Value29;
        call.leave64(v0, v0Value29);
        call.leave64(a0, a0Value13);
    }
tags2:
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a2, 0xffff8000);
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x1f0), &call.ctx->r[v0]);
    {
        as<IncognitoEntertainmentGs>(call.reg(s0))->draw12Zbuf = call.reg64(a0);
        const uint64_t giftag1Lo = as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Lo;
        const uint32_t a0Value14 = call.reg(s0) + 0x300;
        const uint64_t giftag1Hi = as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Hi;
        const uint64_t s2Value5 = call.reg64(s2);
        const uint64_t v0Value30 = giftag1Lo & call.reg64(a2);
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearB = 0;
        const uint64_t v0Value31 = v0Value30 | 0x16ull;
        const uint64_t v1Value14 = giftag1Hi & call.reg64(fp);
        const uint64_t giftag1Hi2 = v1Value14 | call.reg64(s7);
        const uint64_t v0Value32 = v0Value31 | 0x8000ull;
        const uint64_t a2Value19 = 0xffffffffffffffffull >> 4;
        as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Hi = giftag1Hi2;
        const uint64_t v0Value33 = v0Value32 & a2Value19;
        const uint64_t a3Value17 = 0x8000ull << 45;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearA = 0;
        const uint64_t giftag1Lo2 = v0Value33 | a3Value17;
        as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Lo = giftag1Lo2;
        as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearZ = 0;
        // type: s1 ViewportDef
        const uint32_t width2 = as<ViewportDef>(call.reg(s1))->width;
        const uint32_t highHalf7 = as<ViewDefRec>(call.reg(s1) + 0x4)->highHalf;
        const uint32_t centerYLow2 = as<ViewportDef>(call.reg(s1))->centerYLow;
        const uint32_t v1Value16 = width2 >> 1;
        const uint32_t centerXLow2 = as<ViewportDef>(call.reg(s1))->centerXLow;
        const uint32_t v0Value35 = highHalf7 >> 1;
        const uint32_t a3Value18 = centerYLow2 - v0Value35;
        const uint32_t t0Value17 = width2 << 16;
        const uint32_t a2Value20 = centerXLow2 - v1Value16;
        const uint32_t a3Value19 = a3Value18 << 16;
        const uint32_t a2Value21 = a2Value20 << 16;
        const uint32_t t1Value4 = highHalf7 << 16;
        const uint32_t a2Value22 = static_cast<uint32_t>(static_cast<int32_t>(a2Value21) >> 16);
        const uint32_t a3Value20 = static_cast<uint32_t>(static_cast<int32_t>(a3Value19) >> 16);
        const uint32_t t0Value18 = static_cast<uint32_t>(static_cast<int32_t>(t0Value17) >> 16);
        const uint32_t t1Value5 = static_cast<uint32_t>(static_cast<int32_t>(t1Value4) >> 16);
        call.leave(v0, v0Value35);
        call.leave(v1, v1Value16);
        call.leave(a0, a0Value14);
        call.leave64(a1, s2Value5);
        call.leave(a2, a2Value22);
        call.leave(a3, a3Value20);
        call.leave(t0, t0Value18);
        call.leave(t1, t1Value5);
        call.leave(t2, 0);
        call.leave(t3, 0);
    }
    if (call.callGuest(8, kSceGsSetDefClear, kAfterSceGsSetDefClear2)) return;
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
        const uint32_t a1Value = call.reg(a1) << 6;
        const uint32_t incognitoEntertainmentGs = call.reg(a0) + a1Value;
        // type: incognitoEntertainmentGs IncognitoEntertainmentGs
        const uint32_t disp0PmodeLow = as<IncognitoEntertainmentGs>(incognitoEntertainmentGs)->disp0PmodeLow;
        const uint32_t a0Value = 0 < call.reg64(a2);
        const uint64_t v0Value = wide(disp0PmodeLow) & 0xfffffffffffffffeull;
        const uint64_t t0Value = 0x12000000ull | 0x20ull;
        const uint64_t v0Value2 = v0Value | wide(a0Value);
        const uint64_t a3Value = 0x12000000ull | 0x90ull;
        const uint64_t disp0PmodeLow2 = v0Value2 | 0x2ull;
        as<IncognitoEntertainmentGs>(incognitoEntertainmentGs)->disp0PmodeLow = static_cast<uint32_t>(disp0PmodeLow2);
        const uint64_t a0Value2 = 0x12000000ull | 0xa0ull;
        const uint64_t disp0Pmode = as<IncognitoEntertainmentGs>(incognitoEntertainmentGs)->disp0Pmode;
        const uint64_t a1Value2 = 0x12000000ull | 0xe0ull;
        call.leave64(v0, disp0PmodeLow2);
        call.leave64(v1, disp0Pmode);
        call.leave64(a0, a0Value2);
        call.leave64(a1, a1Value2);
        call.leave64(a3, a3Value);
        call.leave64(t0, t0Value);
        call.leave(t1, 0x12000000);
        call.leave(t2, incognitoEntertainmentGs);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6754))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(t1), call.reg64(v1));
    disp0Smode2 = as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Smode2;
    call.leave64(v0, disp0Smode2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d675c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(t0), call.reg64(v0));
    disp0Dispfb2 = as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Dispfb2;
    call.leave64(v1, disp0Dispfb2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6764))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a3), call.reg64(v1));
    disp0Display2 = as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Display2;
    call.leave64(v0, disp0Display2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d676c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a0), call.reg64(v0));
    disp0Bgcolor = as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Bgcolor;
    call.leave64(v1, disp0Bgcolor);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6774))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a1), call.reg64(v1));
    call.leave(v0, 0x12000000);
    if (call.reg64(a2) != 0)
    {
        disp0Dispfb1 = as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Dispfb1;
        call.leave64(a0, disp0Dispfb1);
        call.leave64(v0, 0x12000000ull | 0x80ull);
        call.leave(v1, 0x12000000);
        if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d678c))
            tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a0));
        call.leave64(v1, call.reg64(v1) | 0x70ull);
        disp0Display1 = as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Display1;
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
    uint32_t v0Value;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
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
    if (call.reg64(a2) != 0)
        call.leave64(v1, 0x16ull);
    {
        const uint64_t a3Value = giftag1Lo & 0xffffffffffff8000ull;
        const uint64_t t0Value = giftag0Lo & 0xffffffffffff8000ull;
        v0Value = static_cast<uint32_t>(incognitoEntertainmentGS) + 0x80;
        giftag0Lo2 = t0Value | call.reg64(v1);
        const uint64_t giftag1Lo2 = a3Value | call.reg64(v1);
        const uint32_t a0Value2 = static_cast<uint32_t>(incognitoEntertainmentGS) + 0x1f0;
        as<IncognitoEntertainmentGs>(static_cast<uint32_t>(incognitoEntertainmentGS))->giftag1Lo = giftag1Lo2;
        call.leave(v0, v0Value);
        call.leave(a0, a0Value2);
        call.leave64(a3, giftag1Lo2);
        call.leave64(t0, giftag0Lo2);
    }
    if (call.reg64(a1) == 0)
        call.leave64(a0, wide(v0Value));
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
    call.leave(a0, 0);
    call.leave(a1, 0);
    if (call.callGuest(8, kSceGsSyncPath, kAfterSceGsSyncPath)) return;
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
    uint64_t s1Value;
    uint32_t v0Value14;
    uint32_t v1Value11;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTimerGetUpdateRate = 0x1f6a40, kViewIsRearViewLarge = 0x1fdc20, kViewGetDef = 0x1fe560, kAfterViewGetDef = 0x1d6888, kAfterViewIsRearViewLarge = 0x1d6968, kAfterTimerGetUpdateRate = 0x1d69ec, kView1Or2 = 0x1d68d4, kManyViews = 0x1d6920, kRearView = 0x1d6960, kCentreX = 0x1d6970, kStoreXY = 0x1d698c, kCentreXY = 0x1d69ac, kHalfLine = 0x1d69dc, kFinish = 0x1d6a10
    };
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
        const uint64_t a0Value = call.reg64(a0);
        const uint64_t a3Value = call.reg64(a3);
        const uint64_t t0Value = call.reg64(t0);
        const uint64_t a2Value = call.reg64(a2);
        const uint64_t a1Value = call.reg64(a1);
        const uint32_t s4Value = static_cast<uint32_t>(a1Value) + 0x200;
        call.leave64(s0, a1Value);
        call.leave64(s1, a2Value);
        call.leave64(s2, t0Value);
        call.leave(s4, s4Value);
        call.leave64(s5, a0Value);
        call.leave64(s6, a3Value);
    }
    if (call.callGuest(8, kViewGetDef, kAfterViewGetDef)) return;
afterViewGetDef:
    {
        const uint64_t v0Value13 = call.reg64(v0);
        viewportDef = static_cast<uint32_t>(v0Value13);
        v1Value11 = call.reg(s0) + 0x110;
        v0Value14 = call.reg(s0) + 0x90;
        s1Value = call.reg64(s1) & 0x1ull;
        const uint32_t s0Value = call.reg(s0) + 0x280;
        call.leave(v0, v0Value14);
        call.leave(v1, v1Value11);
        call.leave(s0, s0Value);
        call.leave64(s1, s1Value);
        call.leave64(s3, v0Value13);
    }
    if (s1Value != 0)
        call.leave64(s4, wide(v0Value14));
    call.leave(s2, static_cast<int64_t>(call.reg64(s2)) < 3);
    if (s1Value != 0)
        call.leave64(s0, wide(v1Value11));
    if (call.reg64(s2) == 0)
    {
        call.leave(v0, 1);
        if (call.reg64(s5) == 0)
        {
            // type: s3 ViewportDef
            {
                const uint32_t width = as<ViewportDef>(viewportDef)->width;
                const uint32_t centerXLow = as<ViewportDef>(viewportDef)->centerXLow;
                const uint32_t v0Value = width >> 1;
                const uint32_t highHalf = as<ViewDefRec>(viewportDef + 0x4)->highHalf;
                const uint32_t v1Value = centerXLow - v0Value;
                const uint32_t v1Value2 = v1Value << 4;
                const uint32_t a0Value2 = highHalf >> 1;
                call.leave(v0, v0Value);
                call.leave(v1, v1Value2);
                call.leave(a0, a0Value2);
            }
            goto storeXY;
        }
    view1Or2:
        {
            const bool c = call.reg64(s5) == call.reg64(v0);
            call.leave(v0, 2);
            if (c)
                goto centreX;
        }
        if (call.reg64(s5) != call.reg64(v0))
        {
            // type: s3 ViewportDef
            call.leave(v0, as<ViewportDef>(viewportDef)->bufferWidth);
            goto centreXY;
        }
        {
            const uint32_t width2 = as<ViewportDef>(viewportDef)->width;
            const uint32_t centerXLow2 = as<ViewportDef>(viewportDef)->centerXLow;
            const uint32_t v1Value3 = width2 >> 1;
            const uint32_t highHalf2 = as<ViewDefRec>(viewportDef + 0x8)->highHalf;
            const uint32_t a0Value3 = centerXLow2 - v1Value3;
            const uint32_t lowHalf = a0Value3 << 4;
            const uint32_t v0Value2 = highHalf2 >> 1;
            as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = lowHalf;
            const uint32_t a1Value2 = 0x800u - v0Value2;
            const uint32_t half43 = a1Value2 << 4;
            as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = lowHalf;
            as<ViewDb>(call.reg(s0) + 0x20)->half4 = half43;
            as<ViewDb>(call.reg(s4) + 0x20)->half4 = half43;
            call.leave(v0, v0Value2);
            call.leave(v1, v1Value3);
            call.leave(a0, lowHalf);
            call.leave(a1, half43);
        }
        goto halfLine;
    }
manyViews:
    if (call.reg64(s5) == 0)
    {
        // type: s3 ViewportDef
        {
            const uint32_t width3 = as<ViewportDef>(viewportDef)->width;
            const uint32_t centerXLow3 = as<ViewportDef>(viewportDef)->centerXLow;
            const uint32_t v0Value3 = width3 >> 1;
            const uint32_t highHalf3 = as<ViewDefRec>(viewportDef + 0x4)->highHalf;
            const uint32_t v1Value4 = centerXLow3 - v0Value3;
            const uint32_t lowHalf3 = v1Value4 << 4;
            const uint32_t a0Value5 = highHalf3 >> 1;
            as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = lowHalf3;
            as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = lowHalf3;
            const uint32_t centerYLow = as<ViewportDef>(viewportDef)->centerYLow;
            const uint32_t v0Value4 = centerYLow - a0Value5;
            const uint32_t half45 = v0Value4 << 4;
            as<ViewDb>(call.reg(s0) + 0x20)->half4 = half45;
            as<ViewDb>(call.reg(s4) + 0x20)->half4 = half45;
            call.leave(v0, half45);
            call.leave(v1, lowHalf3);
        }
    }
rearView:
    call.move(a0, s5);
    if (call.callGuest(8, kViewIsRearViewLarge, kAfterViewIsRearViewLarge)) return;
afterViewIsRearViewLarge:
    if (call.reg64(v0) == 0)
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
        const uint32_t v0Value6 = bufferWidth >> 1;
        const uint32_t v1Value6 = 0x800u - v0Value6;
        const uint32_t a0Value6 = highHalf4 >> 1;
        const uint32_t v1Value7 = v1Value6 << 4;
        call.leave(v1, v1Value7);
        call.leave(a0, a0Value6);
    }
storeXY:
    {
        as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = call.reg(v1);
        as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = call.reg(v1);
        // type: s3 ViewportDef
        const uint32_t centerYLow2 = as<ViewportDef>(viewportDef)->centerYLow;
        const uint32_t v0Value7 = centerYLow2 - call.reg(a0);
        const uint32_t half46 = v0Value7 << 4;
        as<ViewDb>(call.reg(s0) + 0x20)->half4 = half46;
        as<ViewDb>(call.reg(s4) + 0x20)->half4 = half46;
        call.leave(v0, half46);
    }
    goto halfLine;
centreXY:
    {
        const uint32_t highHalf5 = as<ViewDefRec>(viewportDef + 0x8)->highHalf;
        const uint32_t v0Value9 = call.reg(v0) >> 1;
        const uint32_t v0Value10 = 0x800u - v0Value9;
        const uint32_t a0Value7 = highHalf5 >> 1;
        const uint32_t lowHalf2 = v0Value10 << 4;
        const uint32_t v1Value8 = 0x800u - a0Value7;
        as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = lowHalf2;
        const uint32_t half48 = v1Value8 << 4;
        as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = lowHalf2;
        as<ViewDb>(call.reg(s0) + 0x20)->half4 = half48;
        as<ViewDb>(call.reg(s4) + 0x20)->half4 = half48;
        call.leave(v0, lowHalf2);
        call.leave(v1, half48);
        call.leave(a0, a0Value7);
    }
halfLine:
    call.leave64(ra, as<IncognitoEntertainmentGSIeGsSetHalfOffsetDcFrame>(call.sp())->savedRa);
    if (call.reg64(s6) != 0)
    {
         if (call.callGuest(8, kTimerGetUpdateRate, kAfterTimerGetUpdateRate)) return;
    afterTimerGetUpdateRate:
        call.leave(v1, 0x3c);
        call.leave64(ra, as<IncognitoEntertainmentGSIeGsSetHalfOffsetDcFrame>(call.sp())->savedRa);
        if (call.reg64(v0) == 0x3cull)
        {
            const uint32_t half4 = as<ViewDb>(call.reg(s4) + 0x20)->half4;
            const uint32_t half44 = half4 + 8;
            as<ViewDb>(call.reg(s4) + 0x20)->half4 = half44;
            const uint32_t half42 = as<ViewDb>(call.reg(s0) + 0x20)->half4;
            const uint32_t half47 = half42 + 8;
            as<ViewDb>(call.reg(s0) + 0x20)->half4 = half47;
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
