// TMB decompilation: ieGs, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameData.h"
using tmb::decomp::records::GameData;
#include "records/ViewDb.h"
#include "records/ViewDefRec.h"
#include <bit>
using tmb::decomp::as;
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
    enum
    {
        v0 = 2, v1 = 3, a1 = 5, a2 = 6, t0 = 8, t1 = 9, t2 = 10
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    // type: t2 ShortCell
    // type: t1 ShortCell
    // type: t0 ShortCell
    call.leave(a1, call.reg(a1) << 16);
    call.leave(a2, call.reg(a2) << 16);
    call.leave(a1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 16));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a1), call.reg(a2)));
    call.leave(v1, 0xffffffff);
    as<ShortCell>(call.reg(t2))->value = std::bit_cast<int16_t>(static_cast<uint16_t>(0));
    call.leave(v1, static_cast<int64_t>(call.reg64(v1)) < static_cast<int64_t>(call.reg64(a1)));
    call.leave(v0, call.reg(a1) + 0x7ff);
    if (call.reg64(v1) != 0)
        call.leave64(v0, call.reg64(a1));
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v0)) >> 11));
    as<ShortCell>(call.reg(t0))->value = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(v0)));
    call.leave(v0, call.reg(v0) << 1);
    as<ShortCell>(call.reg(t1))->value = std::bit_cast<int16_t>(static_cast<uint16_t>(call.reg(v0)));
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
    call.leave(a1, call.reg(a1) << 16);
    call.leave(a3, call.reg(a3) << 16);
    call.leave(t0, call.reg(t0) << 16);
    call.leave(s3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a1)) >> 16));
    call.leave(s2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a3)) >> 16));
    call.move(s1, a2);
    call.leave(s4, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> 16));
    call.leave(a2, as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf);
    call.leave(v0, call.reg64(a2) < 0x105ull);
    call.move(s0, a0);
    if (call.reg64(v0) != 0)
        goto sized;
    call.leave(v0, 0x173);
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage = 0;
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1 = call.reg(v0);
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0 = call.reg(v0);
    goto firstBuffer;
sized:
    call.leave(a2, call.reg(a2) << 16);
    // type: s1 ViewportDef
    call.leave64(a1, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(call.reg(s1))->bufferWidth)));
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.move(a0, s0);
    call.move(a3, s4);
    call.leave(t0, call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, framePage0));
    call.leave(t1, call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, framePage1));
    call.leave(t2, call.sp() + offsetof(IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame, zbufPage));
    if (call.callGuest(8, kCalcFrameBufferPositions, kAfterCalcFrameBufferPositions)) return;
afterCalcFrameBufferPositions:
    call.leave(a2, as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf);
firstBuffer:
    call.leave(a3, call.reg(a2) << 16);
    call.move(a0, s0);
    // type: s1 ViewportDef
    call.leave64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewportDef>(call.reg(s1))->bufferWidth)));
    call.leave(a3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a3)) >> 16));
    call.move(a1, s3);
    call.leave(t0, 0);
    call.leave(t1, 0);
    call.leave(s5, 0xfffffe00);
    if (call.callGuest(8, kSceGsSetDefDispEnv, kAfterSceGsSetDefDispEnv1)) return;
afterSceGsSetDefDispEnv1:
    call.leave64(a0, as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Display2);
    call.leave(v0, 0x80);
    as<ViewDb>(call.reg(s0))->byte1 = call.reg(v0);
    call.leave(a2, 0xff800000);
    call.leave64(a2, call.reg64(a2) | 0xfffull);
    call.leave64(a2, call.reg64(a2) << 16);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.leave64(a2, call.reg64(a2) << 16);
    call.leave64(a2, call.reg64(a2) | 0xffffull);
    call.leave64(v0, call.reg64(a0) >> 44);
    call.leave64(a3, as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Dispfb2);
    call.leave64(a1, static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0)));
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave(v1, as<ViewDb>(call.reg(s0) + 0x10)->highWord);
    call.leave64(a1, call.reg64(a1) & 0x1ffull);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave64(a3, call.reg64(a3) & call.reg64(s5));
    call.leave64(v0, call.reg64(v0) << 44);
    call.leave64(a3, call.reg64(a3) | call.reg64(a1));
    call.leave64(a0, call.reg64(a0) & call.reg64(a2));
    call.leave64(v1, call.reg64(v1) & 0xfffull);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.leave(v1, call.reg(v1) + 4);
    call.leave(t0, 0xffc00000);
    call.leave64(t0, call.reg64(t0) | 0x7ffull);
    call.leave64(t0, call.reg64(t0) << 16);
    call.leave64(t0, call.reg64(t0) | 0xffffull);
    call.leave64(t0, call.reg64(t0) << 16);
    call.leave64(t0, call.reg64(t0) | 0xffffull);
    call.leave(a1, 0xfffff000);
    call.leave64(v0, call.reg64(a3) & call.reg64(t0));
    call.leave64(a2, as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Pmode);
    call.leave64(v1, call.reg64(v1) & 0xfffull);
    call.leave64(a0, call.reg64(a0) & call.reg64(a1));
    call.leave(t0, 1);
    call.leave64(a0, call.reg64(a0) | call.reg64(v1));
    call.leave64(a2, call.reg64(a2) | call.reg64(t0));
    call.leave(v1, 2);
    call.leave(a1, 0x8000);
    call.leave64(a1, call.reg64(a1) << 28);
    call.leave64(a2, call.reg64(a2) | call.reg64(v1));
    call.leave64(v0, call.reg64(v0) | call.reg64(a1));
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Dispfb1 = call.reg64(a0);
    call.move(a1, s3);
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Display1 = call.reg64(v0);
    call.leave(a0, call.reg(s0) + 0x90);
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Pmode = call.reg64(a2);
    call.move(t0, s2);
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp0Dispfb2 = call.reg64(a3);
    call.move(t1, s4);
    call.leave64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x6)->highHalf)));
    call.leave64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf)));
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
    call.leave64(a0, call.reg64(s4) & 0xfull);
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage0)));
    call.leave64(a1, as<IncognitoEntertainmentGs>(call.reg(s0))->draw01Frame);
    call.leave64(s6, call.reg64(a0) << 24);
    call.leave64(v1, as<IncognitoEntertainmentGs>(call.reg(s0))->draw02Frame);
    call.leave64(v0, call.reg64(v0) & 0x1ffull);
    call.leave64(a0, static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage)));
    call.leave64(a1, call.reg64(a1) & call.reg64(s5));
    call.leave64(v1, call.reg64(v1) & call.reg64(s5));
    call.leave64(a1, call.reg64(a1) | call.reg64(v0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.leave64(a0, call.reg64(a0) | call.reg64(s6));
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw02Frame = call.reg64(v1);
    call.move(v0, a0);
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw01Frame = call.reg64(a1);
    if (call.reg64(s2) != 0)
        goto zTest1;
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 17);
    call.leave64(v0, call.reg64(a0) | call.reg64(v0));
zTest1:
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw01Zbuf = call.reg64(v0);
    call.move(a1, a0);
    if (call.reg64(s2) != 0)
        goto tags1;
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 17);
    call.leave64(a1, call.reg64(a1) | call.reg64(v0));
tags1:
    call.ctx->r[a2] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a3, 0xffff8000);
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x80), &call.ctx->r[a2]);
    call.leave(t0, 0x16);
    call.leave(a0, 0x8000);
    call.leave(a2, 0xffffffff);
    call.leave64(a2, call.reg64(a2) >> 4);
    call.leave64(v0, as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Lo);
    call.leave(fp, 0xfffffff0);
    call.leave64(v1, as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Hi);
    call.leave(s7, 0xe);
    call.leave64(v0, call.reg64(v0) & call.reg64(a3));
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw02Zbuf = call.reg64(a1);
    call.leave64(v0, call.reg64(v0) | call.reg64(t0));
    call.leave64(v1, call.reg64(v1) & call.reg64(fp));
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    call.leave(a3, 0x8000);
    call.leave64(a3, call.reg64(a3) << 45);
    call.leave64(v0, call.reg64(v0) & call.reg64(a2));
    call.leave64(v1, call.reg64(v1) | call.reg64(s7));
    call.leave64(v0, call.reg64(v0) | call.reg64(a3));
    as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Hi = call.reg64(v1);
    as<IncognitoEntertainmentGs>(call.reg(s0))->giftag0Lo = call.reg64(v0);
    call.leave(a0, call.reg(s0) + 0x190);
    call.move(a1, s2);
    call.leave(t2, 0);
    // type: s1 ViewportDef
    call.leave(t0, as<ViewportDef>(call.reg(s1))->width);
    call.leave(t3, 0);
    call.leave(t1, as<ViewDefRec>(call.reg(s1) + 0x4)->highHalf);
    call.leave(a2, as<ViewportDef>(call.reg(s1))->centerXLow);
    call.leave(v0, call.reg(t0) >> 1);
    call.leave(a3, as<ViewportDef>(call.reg(s1))->centerYLow);
    call.leave(v1, call.reg(t1) >> 1);
    call.leave(a2, call.reg(a2) - call.reg(v0));
    call.leave(t0, call.reg(t0) << 16);
    call.leave(a3, call.reg(a3) - call.reg(v1));
    call.leave(a2, call.reg(a2) << 16);
    call.leave(a3, call.reg(a3) << 16);
    call.leave(t1, call.reg(t1) << 16);
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.leave(a3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a3)) >> 16));
    call.leave(t0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> 16));
    call.leave(t1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t1)) >> 16));
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearB = 0;
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearA = 0;
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearZ = 0;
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
    call.leave64(a2, as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Display2);
    call.leave(t0, 0x80);
    as<ViewDb>(call.reg(s0) + 0x40)->byte1 = call.reg(t0);
    call.leave(a3, 0xff800000);
    call.leave64(a3, call.reg64(a3) | 0xfffull);
    call.leave64(a3, call.reg64(a3) << 16);
    call.leave64(a3, call.reg64(a3) | 0xffffull);
    call.leave64(a3, call.reg64(a3) << 16);
    call.leave64(a3, call.reg64(a3) | 0xffffull);
    call.leave64(v0, call.reg64(a2) >> 44);
    call.leave64(t0, static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1)));
    call.leave64(t2, as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Dispfb2);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave(v0, call.reg(v0) - 0x1);
    call.leave64(t0, call.reg64(t0) & 0x1ffull);
    call.leave64(v0, call.reg64(v0) & 0x7ffull);
    call.leave64(t2, call.reg64(t2) & call.reg64(s5));
    call.leave64(t2, call.reg64(t2) | call.reg64(t0));
    call.leave64(a2, call.reg64(a2) & call.reg64(a3));
    call.leave64(v0, call.reg64(v0) << 44);
    call.leave(t0, 0xffc00000);
    call.leave64(t0, call.reg64(t0) | 0x7ffull);
    call.leave64(t0, call.reg64(t0) << 16);
    call.leave64(t0, call.reg64(t0) | 0xffffull);
    call.leave64(t0, call.reg64(t0) << 16);
    call.leave64(t0, call.reg64(t0) | 0xffffull);
    call.leave64(a2, call.reg64(a2) | call.reg64(v0));
    call.leave64(a3, as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Pmode);
    call.leave64(v0, call.reg64(t2) & call.reg64(t0));
    call.leave(v1, as<ViewDb>(call.reg(s0) + 0x50)->highWord);
    call.leave(t0, 0xfffff000);
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Dispfb2 = call.reg64(t2);
    call.leave64(a2, call.reg64(a2) & call.reg64(t0));
    call.leave64(v1, call.reg64(v1) & 0xfffull);
    call.leave(t0, 1);
    call.leave(v1, call.reg(v1) + 4);
    call.leave64(a3, call.reg64(a3) | call.reg64(t0));
    call.leave64(v1, call.reg64(v1) & 0xfffull);
    call.leave(t0, 2);
    call.leave64(a2, call.reg64(a2) | call.reg64(v1));
    call.leave64(a3, call.reg64(a3) | call.reg64(t0));
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Dispfb1 = call.reg64(a2);
    call.leave(t0, 0x8000);
    call.leave64(t0, call.reg64(t0) << 28);
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Pmode = call.reg64(a3);
    call.leave64(v0, call.reg64(v0) | call.reg64(t0));
    call.leave(a0, call.reg(s0) + 0x200);
    as<IncognitoEntertainmentGs>(call.reg(s0))->disp1Display1 = call.reg64(v0);
    call.move(a1, s3);
    call.move(t0, s2);
    call.move(t1, s4);
    call.leave64(a2, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x6)->highHalf)));
    call.leave64(a3, static_cast<uint64_t>(static_cast<int16_t>(as<ViewDefRec>(call.reg(s1) + 0x8)->highHalf)));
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
    call.leave64(v0, static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->framePage1)));
    call.leave64(a0, as<IncognitoEntertainmentGs>(call.reg(s0))->draw11Frame);
    call.leave64(v1, as<IncognitoEntertainmentGs>(call.reg(s0))->draw12Frame);
    call.leave64(v0, call.reg64(v0) & 0x1ffull);
    call.leave64(a1, static_cast<uint64_t>(static_cast<int16_t>(as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->zbufPage)));
    call.leave64(a0, call.reg64(a0) & call.reg64(s5));
    call.leave64(v1, call.reg64(v1) & call.reg64(s5));
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
    call.leave64(v1, call.reg64(v1) | call.reg64(v0));
    call.leave64(a1, call.reg64(a1) | call.reg64(s6));
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw12Frame = call.reg64(v1);
    call.move(v0, a1);
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw11Frame = call.reg64(a0);
    if (call.reg64(s2) != 0)
        goto zTest2;
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 17);
    call.leave64(v0, call.reg64(a1) | call.reg64(v0));
zTest2:
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw11Zbuf = call.reg64(v0);
    call.move(a0, a1);
    if (call.reg64(s2) != 0)
        goto tags2;
    call.leave(v0, 0x8000);
    call.leave64(v0, call.reg64(v0) << 17);
    call.leave64(a0, call.reg64(a0) | call.reg64(v0));
tags2:
    call.ctx->r[v0] = bozo::mmi::por(call.ctx->r[0], call.ctx->r[0]);
    call.leave(a2, 0xffff8000);
    tmb::decomp::lifted::st128(call, (call.reg(s0) + 0x1f0), &call.ctx->r[v0]);
    call.leave(a3, 0x16);
    as<IncognitoEntertainmentGs>(call.reg(s0))->draw12Zbuf = call.reg64(a0);
    call.leave(t0, 0x8000);
    call.leave64(v0, as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Lo);
    call.leave(a0, call.reg(s0) + 0x300);
    call.leave64(v1, as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Hi);
    call.move(a1, s2);
    call.leave64(v0, call.reg64(v0) & call.reg64(a2));
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearB = 0;
    call.leave64(v0, call.reg64(v0) | call.reg64(a3));
    call.leave64(v1, call.reg64(v1) & call.reg64(fp));
    call.leave64(v1, call.reg64(v1) | call.reg64(s7));
    call.leave64(v0, call.reg64(v0) | call.reg64(t0));
    call.leave(a2, 0xffffffff);
    call.leave64(a2, call.reg64(a2) >> 4);
    as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Hi = call.reg64(v1);
    call.leave64(v0, call.reg64(v0) & call.reg64(a2));
    call.leave(a3, 0x8000);
    call.leave64(a3, call.reg64(a3) << 45);
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearA = 0;
    call.leave64(v0, call.reg64(v0) | call.reg64(a3));
    as<IncognitoEntertainmentGs>(call.reg(s0))->giftag1Lo = call.reg64(v0);
    call.leave(t2, 0);
    as<IncognitoEntertainmentGSIeGsSetDefDBuffDcFrame>(call.sp())->clearZ = 0;
    call.leave(t3, 0);
    // type: s1 ViewportDef
    call.leave(t0, as<ViewportDef>(call.reg(s1))->width);
    call.leave(t1, as<ViewDefRec>(call.reg(s1) + 0x4)->highHalf);
    call.leave(a3, as<ViewportDef>(call.reg(s1))->centerYLow);
    call.leave(v1, call.reg(t0) >> 1);
    call.leave(a2, as<ViewportDef>(call.reg(s1))->centerXLow);
    call.leave(v0, call.reg(t1) >> 1);
    call.leave(a3, call.reg(a3) - call.reg(v0));
    call.leave(t0, call.reg(t0) << 16);
    call.leave(a2, call.reg(a2) - call.reg(v1));
    call.leave(a3, call.reg(a3) << 16);
    call.leave(a2, call.reg(a2) << 16);
    call.leave(t1, call.reg(t1) << 16);
    call.leave(a2, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a2)) >> 16));
    call.leave(a3, static_cast<uint32_t>(static_cast<int32_t>(call.reg(a3)) >> 16));
    call.leave(t0, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t0)) >> 16));
    call.leave(t1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(t1)) >> 16));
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
    call.leave(a1, call.reg(a1) << 6);
    call.leave(v1, 0xfffffffe);
    call.leave(t2, call.reg(a0) + call.reg(a1));
    call.leave(t1, 0x12000000);
    // type: t2 IncognitoEntertainmentGs
    call.leave(v0, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0PmodeLow);
    call.leave(a0, 0 < call.reg64(a2));
    call.leave(t0, 0x12000000);
    call.leave(a3, 0x12000000);
    call.leave64(v0, call.reg64(v0) & call.reg64(v1));
    call.leave64(t0, call.reg64(t0) | 0x20ull);
    call.leave64(v0, call.reg64(v0) | call.reg64(a0));
    call.leave64(a3, call.reg64(a3) | 0x90ull);
    call.leave64(v0, call.reg64(v0) | 0x2ull);
    call.leave(a0, 0x12000000);
    as<IncognitoEntertainmentGs>(call.reg(t2))->disp0PmodeLow = call.reg(v0);
    call.leave64(a0, call.reg64(a0) | 0xa0ull);
    call.leave(a1, 0x12000000);
    call.leave64(v1, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Pmode);
    call.leave64(a1, call.reg64(a1) | 0xe0ull);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6754))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(t1), call.reg64(v1));
    call.leave64(v0, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Smode2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d675c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(t0), call.reg64(v0));
    call.leave64(v1, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Dispfb2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6764))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a3), call.reg64(v1));
    call.leave64(v0, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Display2);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d676c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a0), call.reg64(v0));
    call.leave64(v1, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Bgcolor);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6774))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(a1), call.reg64(v1));
    call.leave(v0, 0x12000000);
    if (call.reg64(a2) == 0)
        goto finish;
    call.leave64(a0, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Dispfb1);
    call.leave64(v0, call.reg64(v0) | 0x80ull);
    call.leave(v1, 0x12000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d678c))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(v0), call.reg64(a0));
    call.leave64(v1, call.reg64(v1) | 0x70ull);
    call.leave64(v0, as<IncognitoEntertainmentGs>(call.reg(t2))->disp0Display1);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1d6798))
        tmb::decomp::lifted::st<uint64_t>(call, call.reg(v1), call.reg64(v0));
finish:
    return;
}
TMB_RESUMES(0x1d6708, 0x1d679cu);

// void IncognitoEntertainmentGS::ieGsPutDrawEnv(ieGsDBuffDc *db, int id, int field): the draw env's XYOFFSET y (+0x80
// and +0x1f0, bits 0..14 cleared) gets 0x16 when field, else 0x10 (the half-line offset); tail call sceGsPutDrawEnv(id
// ? db + 0x1f0 : db + 0x80).
TMB_ROUTINE(0x1d67a8, "ieGsPutDrawEnv__24IncognitoEntertainmentGSPQ224IncognitoEntertainmentGS11ieGsDBuffDcii", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9
    };
    call.move(t1, a0);
    call.leave(v0, 0x16);
    call.leave64(a3, as<IncognitoEntertainmentGs>(call.reg(t1))->giftag1Lo);
    call.leave(a0, 0xffff8000);
    call.leave64(t0, as<IncognitoEntertainmentGs>(call.reg(t1))->giftag0Lo);
    call.leave(v1, 0x10);
    if (call.reg64(a2) != 0)
        call.leave64(v1, call.reg64(v0));
    call.leave64(a3, call.reg64(a3) & call.reg64(a0));
    call.leave64(t0, call.reg64(t0) & call.reg64(a0));
    call.leave(v0, call.reg(t1) + 0x80);
    call.leave64(t0, call.reg64(t0) | call.reg64(v1));
    call.leave64(a3, call.reg64(a3) | call.reg64(v1));
    call.leave(a0, call.reg(t1) + 0x1f0);
    as<IncognitoEntertainmentGs>(call.reg(t1))->giftag1Lo = call.reg64(a3);
    if (call.reg64(a1) == 0)
        call.leave64(a0, call.reg64(v0));
    as<IncognitoEntertainmentGs>(call.reg(t1))->giftag0Lo = call.reg64(t0);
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
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTimerGetUpdateRate = 0x1f6a40, kViewIsRearViewLarge = 0x1fdc20, kViewGetDef = 0x1fe560, kAfterViewGetDef = 0x1d6888, kAfterViewIsRearViewLarge = 0x1d6968, kAfterTimerGetUpdateRate = 0x1d69ec, kView1Or2 = 0x1d68d4, kManyViews = 0x1d6920, kRearView = 0x1d6960, kCentreX = 0x1d6970, kStoreXY = 0x1d698c, kCentreXY = 0x1d69ac, kHalfLine = 0x1d69dc, kFinish = 0x1d6a10
    };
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
    call.move(s5, a0);
    call.move(s6, a3);
    call.move(s2, t0);
    call.move(s1, a2);
    call.move(s0, a1);
    call.leave(s4, call.reg(s0) + 0x200);
    if (call.callGuest(8, kViewGetDef, kAfterViewGetDef)) return;
afterViewGetDef:
    call.move(s3, v0);
    call.leave(v1, call.reg(s0) + 0x110);
    call.leave(v0, call.reg(s0) + 0x90);
    call.leave64(s1, call.reg64(s1) & 0x1ull);
    call.leave(s0, call.reg(s0) + 0x280);
    if (call.reg64(s1) != 0)
        call.leave64(s4, call.reg64(v0));
    call.leave(s2, static_cast<int64_t>(call.reg64(s2)) < 3);
    if (call.reg64(s1) != 0)
        call.leave64(s0, call.reg64(v1));
    if (call.reg64(s2) != 0)
        goto manyViews;
    call.leave(v0, 1);
    if (call.reg64(s5) != 0)
        goto view1Or2;
    // type: s3 ViewportDef
    call.leave(v0, as<ViewportDef>(call.reg(s3))->width);
    call.leave(v1, as<ViewportDef>(call.reg(s3))->centerXLow);
    call.leave(v0, call.reg(v0) >> 1);
    call.leave(a0, as<ViewDefRec>(call.reg(s3) + 0x4)->highHalf);
    call.leave(v1, call.reg(v1) - call.reg(v0));
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a0) >> 1);
    goto storeXY;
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
        call.leave(v0, as<ViewportDef>(call.reg(s3))->bufferWidth);
        goto centreXY;
    }
    call.leave(v1, as<ViewportDef>(call.reg(s3))->width);
    call.leave(a1, 0x800);
    call.leave(a0, as<ViewportDef>(call.reg(s3))->centerXLow);
    call.leave(v1, call.reg(v1) >> 1);
    call.leave(v0, as<ViewDefRec>(call.reg(s3) + 0x8)->highHalf);
    call.leave(a0, call.reg(a0) - call.reg(v1));
    call.leave(a0, call.reg(a0) << 4);
    call.leave(v0, call.reg(v0) >> 1);
    as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = call.reg(a0);
    call.leave(a1, call.reg(a1) - call.reg(v0));
    call.leave(a1, call.reg(a1) << 4);
    as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = call.reg(a0);
    as<ViewDb>(call.reg(s0) + 0x20)->half4 = call.reg(a1);
    as<ViewDb>(call.reg(s4) + 0x20)->half4 = call.reg(a1);
    goto halfLine;
manyViews:
    if (call.reg64(s5) != 0)
        goto rearView;
    // type: s3 ViewportDef
    call.leave(v0, as<ViewportDef>(call.reg(s3))->width);
    call.leave(v1, as<ViewportDef>(call.reg(s3))->centerXLow);
    call.leave(v0, call.reg(v0) >> 1);
    call.leave(a0, as<ViewDefRec>(call.reg(s3) + 0x4)->highHalf);
    call.leave(v1, call.reg(v1) - call.reg(v0));
    call.leave(v1, call.reg(v1) << 4);
    call.leave(a0, call.reg(a0) >> 1);
    as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = call.reg(v1);
    as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = call.reg(v1);
    call.leave(v0, as<ViewportDef>(call.reg(s3))->centerYLow);
    call.leave(v0, call.reg(v0) - call.reg(a0));
    call.leave(v0, call.reg(v0) << 4);
    as<ViewDb>(call.reg(s0) + 0x20)->half4 = call.reg(v0);
    as<ViewDb>(call.reg(s4) + 0x20)->half4 = call.reg(v0);
rearView:
    call.move(a0, s5);
    if (call.callGuest(8, kViewIsRearViewLarge, kAfterViewIsRearViewLarge)) return;
afterViewIsRearViewLarge:
    if (call.reg64(v0) == 0)
    {
        // type: s3 ViewportDef
        call.leave(v0, as<ViewportDef>(call.reg(s3))->bufferWidth);
        goto centreXY;
    }
centreX:
    // type: s3 ViewportDef
    call.leave(v0, as<ViewportDef>(call.reg(s3))->bufferWidth);
    call.leave(v1, 0x800);
    call.leave(a0, as<ViewDefRec>(call.reg(s3) + 0x4)->highHalf);
    call.leave(v0, call.reg(v0) >> 1);
    call.leave(v1, call.reg(v1) - call.reg(v0));
    call.leave(a0, call.reg(a0) >> 1);
    call.leave(v1, call.reg(v1) << 4);
storeXY:
    as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = call.reg(v1);
    as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = call.reg(v1);
    // type: s3 ViewportDef
    call.leave(v0, as<ViewportDef>(call.reg(s3))->centerYLow);
    call.leave(v0, call.reg(v0) - call.reg(a0));
    call.leave(v0, call.reg(v0) << 4);
    as<ViewDb>(call.reg(s0) + 0x20)->half4 = call.reg(v0);
    as<ViewDb>(call.reg(s4) + 0x20)->half4 = call.reg(v0);
    goto halfLine;
centreXY:
    call.leave(v1, 0x800);
    call.leave(a0, as<ViewDefRec>(call.reg(s3) + 0x8)->highHalf);
    call.leave(v0, call.reg(v0) >> 1);
    call.leave(v0, call.reg(v1) - call.reg(v0));
    call.leave(a0, call.reg(a0) >> 1);
    call.leave(v0, call.reg(v0) << 4);
    call.leave(v1, call.reg(v1) - call.reg(a0));
    as<ViewDb>(call.reg(s0) + 0x20)->lowHalf = call.reg(v0);
    call.leave(v1, call.reg(v1) << 4);
    as<ViewDb>(call.reg(s4) + 0x20)->lowHalf = call.reg(v0);
    as<ViewDb>(call.reg(s0) + 0x20)->half4 = call.reg(v1);
    as<ViewDb>(call.reg(s4) + 0x20)->half4 = call.reg(v1);
halfLine:
    call.leave64(ra, as<IncognitoEntertainmentGSIeGsSetHalfOffsetDcFrame>(call.sp())->savedRa);
    if (call.reg64(s6) == 0)
        goto finish;
     if (call.callGuest(8, kTimerGetUpdateRate, kAfterTimerGetUpdateRate)) return;
afterTimerGetUpdateRate:
    call.leave(v1, 0x3c);
    call.leave64(ra, as<IncognitoEntertainmentGSIeGsSetHalfOffsetDcFrame>(call.sp())->savedRa);
    if (call.reg64(v0) != call.reg64(v1))
        goto finish;
    call.leave(v0, as<ViewDb>(call.reg(s4) + 0x20)->half4);
    call.leave(v0, call.reg(v0) + 8);
    as<ViewDb>(call.reg(s4) + 0x20)->half4 = call.reg(v0);
    call.leave(v1, as<ViewDb>(call.reg(s0) + 0x20)->half4);
    call.leave(v1, call.reg(v1) + 8);
    as<ViewDb>(call.reg(s0) + 0x20)->half4 = call.reg(v1);
finish:
    call.close64(0x80, {{s6, 0x60}, {s5, 0x50}, {s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}});
    return;
}
TMB_RESUMES(0x1d6848, 0x1d6888u, 0x1d68d4u, 0x1d6920u, 0x1d6960u, 0x1d6968u, 0x1d6970u, 0x1d698cu, 0x1d69acu, 0x1d69dcu, 0x1d69ecu, 0x1d6a10u);
TMB_WAITS(0x1d6848);
