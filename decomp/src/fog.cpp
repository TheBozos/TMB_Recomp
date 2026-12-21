// TMB decompilation: fog, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GameData.h"
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GameData;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
#include <bit>
using tmb::decomp::sdata;
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "records/FloatCell.h"
#include "records/Vu1Constants.h"
#include "frames/fog.h"
#include "records/QwData.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::records::FloatCell;
using tmb::decomp::element;
using tmb::decomp::records::Vu1Constants;
using namespace tmb::decomp::frames;
using tmb::decomp::records::QwData;

// float fogGetFogValues(QwData *fogValues)
TMB_ROUTINE(0x1c3b90, "fogGetFogValues__FP6QwData", leaf, f0)
{
    const uint32_t qwData = call.arg(0);
    const float fogFA = std::bit_cast<float>(sdata->fogFA);
    const float fogMaxVal = std::bit_cast<float>(sdata->fogMaxVal);
    const float fogFB = std::bit_cast<float>(sdata->fogFB);
    as<QwData>(qwData)->word0 = std::bit_cast<uint32_t>(static_cast<float>(fogFA));
    as<QwData>(qwData)->word3 = std::bit_cast<uint32_t>(static_cast<float>(fogFB));
    as<QwData>(qwData)->word1 = std::bit_cast<uint32_t>(static_cast<float>(fogMaxVal));
    call.retFloat(fogFB);

    // The registers the original leaves.
    call.leaveF(1, fogFA);
    call.leaveF(2, fogMaxVal);
}

// int fogGetFogParms(float *minRange, float *maxRange, float *maxValue, float *farClip, int *red, int *green, int
// *blue)
TMB_ROUTINE(0x1c3bb0, "fogGetFogParms__FPfT0T0T0PiT4T4", leaf, v0)
{
    const float fogMinRange = std::bit_cast<float>(sdata->fogMinRange);
    const int32_t fogColorRed = std::bit_cast<int32_t>(sdata->fogColorRed);
    as<FloatCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<float>(fogMinRange));
    as<IntCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(fogColorRed)));
    const float fogMaxRange = std::bit_cast<float>(sdata->fogMaxRange);
    const int32_t fogColorGreen = std::bit_cast<int32_t>(sdata->fogColorGreen);
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(fogMaxRange));
    as<IntCell>(call.arg(5))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(fogColorGreen)));
    const float fogMaxVal = std::bit_cast<float>(sdata->fogMaxVal);
    const int32_t fogColorBlue = std::bit_cast<int32_t>(sdata->fogColorBlue);
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(fogMaxVal));
    as<IntCell>(call.arg(6))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(fogColorBlue)));
    const float fogFarClip = std::bit_cast<float>(sdata->fogFarClip);
    as<FloatCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<float>(fogFarClip));
    call.ret(fogColorBlue);
    call.retFloat(fogFarClip);

    // The registers the original leaves.
    call.leaveF(0, fogFarClip);
}

// fogSetVolumeParms(int, float, float, float, float, int, int, int)
TMB_ROUTINE(0x1c3c38, "fogSetVolumeParms__Fiffffiii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    element<&GameBss::s_fogVolMinRange>(((call.arg(0) << 2) + 0x5043f8u)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(1)));
    element<&GameBss::s_fogVolColorR>(((call.arg(0) << 2) + 0x504438u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(1))));
    element<&GameBss::s_fogVolMaxRange>(((call.arg(0) << 2) + 0x504408u)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(2)));
    element<&GameBss::s_fogVolColorG>(((call.arg(0) << 2) + 0x504448u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(2))));
    element<&GameBss::s_fogVolFarClip>(((call.arg(0) << 2) + 0x504418u)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(3)));
    element<&GameBss::s_fogVolColorB>(((call.arg(0) << 2) + 0x504458u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(call.arg(3))));
    element<&GameBss::s_fogVolBlend>(((call.arg(0) << 2) + 0x504428u)) = std::bit_cast<uint32_t>(static_cast<float>(call.farg(0)));
    element<&GameBss::s_fogVolChanged>(((call.arg(0) << 2) + 0x504468u)) = std::bit_cast<uint32_t>(static_cast<int32_t>(1));
    call.ret(((call.arg(0) << 2) + 0x5043f8u));

    // The registers the original leaves.
    call.leave(3, ((arg0 << 2) + 0x504408u)); // v1
    call.leave(4, ((arg0 << 2) + 0x504458u)); // a0
    call.leave(8, ((arg0 << 2) + 0x504418u)); // t0
    call.leave(9, ((arg0 << 2) + 0x504428u)); // t1
    call.leave(10, ((arg0 << 2) + 0x504438u)); // t2
    call.leave(11, ((arg0 << 2) + 0x504448u)); // t3
    call.leave(12, ((arg0 << 2) + 0x504468u)); // t4
    call.leave(13, 0x504458u); // t5
    call.leave(14, 1u); // t6
}

// void fogClearSlavedToBg(void)
TMB_ROUTINE(0x1c3cf8, "fogClearSlavedToBg__Fv", leaf, none)
{
    sdata->fogBackgroundColorIsSlaved = std::bit_cast<uint32_t>(static_cast<int32_t>(0));
}

// float fogGetTODFogValues(QwData *fogValues)
TMB_ROUTINE(0x1c3d00, "fogGetTODFogValues__FP6QwData", leaf, f0)
{
    const uint32_t qwData = call.arg(0);
    const float fogTODFA = sdata->fogTODFA;
    const float fogTODMaxVal = std::bit_cast<float>(sdata->fogTODMaxVal);
    const float fogTODFB = sdata->fogTODFB;
    as<QwData>(qwData)->word0 = std::bit_cast<uint32_t>(static_cast<float>(fogTODFA));
    as<QwData>(qwData)->word3 = std::bit_cast<uint32_t>(static_cast<float>(fogTODFB));
    as<QwData>(qwData)->word1 = std::bit_cast<uint32_t>(static_cast<float>(fogTODMaxVal));
    call.retFloat(fogTODFB);

    // The registers the original leaves.
    call.leaveF(1, fogTODFA);
    call.leaveF(2, fogTODMaxVal);
}

// int fogGetTODFogParms(float *minRange, float *maxRange, float *maxValue, float *farClip, int *red, int *green, int
// *blue)
TMB_ROUTINE(0x1c3d20, "fogGetTODFogParms__FPfT0T0T0PiT4T4", leaf, v0)
{
    const float fogTODMinRange = std::bit_cast<float>(sdata->fogTODMinRange);
    const int32_t fogTODColorRed = std::bit_cast<int32_t>(sdata->fogTODColorRed);
    as<FloatCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<float>(fogTODMinRange));
    as<IntCell>(call.arg(4))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(fogTODColorRed)));
    const float fogTODMaxRange = std::bit_cast<float>(sdata->fogTODMaxRange);
    const int32_t fogTODColorGreen = std::bit_cast<int32_t>(sdata->fogTODColorGreen);
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(fogTODMaxRange));
    as<IntCell>(call.arg(5))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(fogTODColorGreen)));
    const float fogTODMaxVal = std::bit_cast<float>(sdata->fogTODMaxVal);
    const int32_t fogTODColorBlue = std::bit_cast<int32_t>(sdata->fogTODColorBlue);
    as<FloatCell>(call.arg(2))->value = std::bit_cast<uint32_t>(static_cast<float>(fogTODMaxVal));
    as<IntCell>(call.arg(6))->value = std::bit_cast<uint32_t>(static_cast<int32_t>(static_cast<int32_t>(fogTODColorBlue)));
    const float fogTODFarClip = std::bit_cast<float>(sdata->fogTODFarClip);
    as<FloatCell>(call.arg(3))->value = std::bit_cast<uint32_t>(static_cast<float>(fogTODFarClip));
    call.ret(fogTODColorBlue);
    call.retFloat(fogTODFarClip);

    // The registers the original leaves.
    call.leaveF(0, fogTODFarClip);
}

// void fogInitStats(void)
TMB_ROUTINE(0x1c3810, "fogInitStats__Fv", leaf, none)
{

}

// fogGetIsSlavedToBg()
TMB_ROUTINE(0x1c3cf0, "fogGetIsSlavedToBg__Fv", leaf, v0)
{
    const int32_t fogBackgroundColorIsSlaved = std::bit_cast<int32_t>(sdata->fogBackgroundColorIsSlaved);
    call.ret(fogBackgroundColorIsSlaved);
}

// float fogCalcFogValues(float maxRange, float minRange, float maxValue, float *fogFactorA, float *fogFactorB)
TMB_ROUTINE(0x1c3b60, "fogCalcFogValues__FfffPfT3", leaf, f0)
{
    const float f0 = ps2::mul(call.farg(1), call.farg(0));
    const float f13 = ps2::sub(call.farg(0), call.farg(1));
    const float f14 = ps2::sub(call.farg(2), ps2::value(0x3f800000u));
    const float f14_2 = ps2::mul(f14, f0);
    const float f14_3 = ps2::div(f14_2, f13);
    const float f12 = ps2::div(f14_3, call.farg(0));
    as<FloatCell>(call.arg(1))->value = std::bit_cast<uint32_t>(static_cast<float>(f14_3));
    const float f1 = ps2::sub(ps2::value(0x3f800000u), f12);
    as<FloatCell>(call.arg(0))->value = std::bit_cast<uint32_t>(static_cast<float>(f1));
    call.retFloat(f0);

    // The registers the original leaves.
    call.leave(1, 0x3f800000u); // at
    call.leaveF(1, f1);
    call.leaveF(12, f12);
    call.leaveF(13, f13);
    call.leaveF(14, f14_3);
}

// float fogGetFarClipRange(void): the far clip: the time of day's (fogTODFarClip) while it runs (todActive), else
// fogFarClip.
TMB_ROUTINE(0x1c3cc8, "fogGetFarClipRange__Fv", calls, f0)
{
    enum
    {
        v0 = 2, ra = 31
    };
    constexpr uint32_t kTodActive = 0x1f7c00, kAsked = 0x1c3cd8;
    const RegVar todIsActive{call, v0}; // v0, role 1
    if (call.from != kAsked)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kTodActive, kAsked))
            return;
    }
    call.ctx->fu[0] = call.read<uint32_t>(todIsActive.full() != 0 ? sym::fogTODFarClip : sym::fogFarClip);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1c3cc8, 0x1c3cd8u);

// void fogSetFogParms(float minRange, float maxRange, float maxValue, float farClip, int red, int green, int blue):
// the fog's colour, ranges, strongest value and far clip set (fogChanged 1), then its factors worked out
// (fogCalcFogValues(max, min, most, &fogFA, &fogFB), jumped to).
TMB_ROUTINE(0x1c3bf0, "fogSetFogParms__Fffffiii", calls, none)
{
    uint32_t fogMinRange;
    uint32_t fogMaxRange;
    uint32_t fogMaxVal;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6
    };
    uint32_t *f = call.ctx->fu;
    uint32_t &minRange = f[12]; // f12, role 0
    uint32_t &maxRange = f[13]; // f13, role 0
    uint32_t &maxValue = f[14]; // f14, role 0
    uint32_t &farClip = f[15]; // f15, role 0
    fogMinRange = minRange;
    f[0] = fogMinRange;
    fogMaxRange = maxRange;
    f[1] = fogMaxRange;
    fogMaxVal = maxValue;
    f[2] = fogMaxVal;
    sdata->fogColorRed = call.reg(a0);
    sdata->fogColorGreen = call.reg(a1);
    call.leave(v0, 1);
    sdata->fogFarClip = farClip;
    f[12] = fogMaxRange;
    sdata->fogColorBlue = call.reg(a2);
    f[13] = fogMinRange;
    sdata->fogChanged = 1;
    sdata->fogMinRange = fogMinRange;
    call.leave(a0, sym::fogFA);
    sdata->fogMaxRange = fogMaxRange;
    call.leave(a1, sym::fogFB);
    sdata->fogMaxVal = fogMaxVal;
    call.jumpGuest(0x1c3b60); // fogCalcFogValues
}

// void fogAdjust(float scale): the fog's ranges and far clip scaled: the time of day's (fogTOD*, then its factors
// worked out by fogCalcFogValues(max, min, most, &fogTODFA, &fogTODFB), jumped to) while it runs (todActive), else
// the plain ones (fogChanged 1). f20 scale across the call.
TMB_ROUTINE(0x1c3da8, "fogAdjust__Ff", calls, none)
{
    uint32_t fogTODMinRange;
    uint32_t fogTODMaxRange;
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kTodActive = 0x1f7c00, kAsked = 0x1c3dbc, kCalcFogValues = 0x1c3b60;
    const RegVar todIsActive{call, v0}; // v0, role 1
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &scale = f[20]; // f20
    if (call.from != kAsked)
    {
        call.open64(0x20, {{ra, 0}});
        as<FogAdjustFrame>(call.sp())->savedF20 = f[20];
        scale = f[12];
        if (call.callGuest(8, kTodActive, kAsked))
            return;
    }
    f[2] = sdata->fogMinRange;
    if (todIsActive.full() != 0)
    {
        fogTODMinRange = sdata->fogTODMinRange;
        call.leave(a0, sym::fogTODFA);
        fogTODMaxRange = sdata->fogTODMaxRange;
        call.leave(a1, sym::fogTODFB);
        {
            const uint32_t fogTODFarClip = sdata->fogTODFarClip;
            const uint32_t todMinRange = bozo::fmul(ctx, fogTODMinRange, scale);
            const uint32_t todMaxRange = bozo::fmul(ctx, fogTODMaxRange, scale);
            const uint32_t fogTODMaxVal = sdata->fogTODMaxVal;
            const uint32_t todFarClip = bozo::fmul(ctx, fogTODFarClip, scale);
            const uint32_t savedF20 = as<FogAdjustFrame>(call.sp())->savedF20;
            sdata->fogTODMinRange = todMinRange;
            sdata->fogTODMaxRange = todMaxRange;
            sdata->fogTODFarClip = todFarClip;
            f[0] = todMinRange;
            f[1] = todMaxRange;
            f[2] = todFarClip;
            f[12] = todMaxRange;
            f[13] = todMinRange;
            f[14] = fogTODMaxVal;
            f[20] = savedF20;
        }
        call.close64(0x20, {{ra, 0}});
        call.jumpGuest(kCalcFogValues);
        return;
    }
    call.leave(v0, 1);
    {
        const uint32_t fogFarClip = sdata->fogFarClip;
        const uint32_t fogMaxRange = sdata->fogMaxRange;
        const uint32_t minRange = bozo::fmul(ctx, f[2], scale);
        const uint32_t farClip = bozo::fmul(ctx, fogFarClip, scale);
        const uint32_t maxRange = bozo::fmul(ctx, fogMaxRange, scale);
        sdata->fogChanged = 1;
        const uint32_t savedF202 = as<FogAdjustFrame>(call.sp())->savedF20;
        sdata->fogMinRange = minRange;
        sdata->fogFarClip = farClip;
        sdata->fogMaxRange = maxRange;
        f[0] = farClip;
        f[1] = maxRange;
        f[2] = minRange;
        f[20] = savedF202;
    }
    call.close64(0x20, {{ra, 0}});
}
TMB_RESUMES(0x1c3da8, 0x1c3dbcu);
// void fogSetChanged(void): fogCalcFogValues(fogMaxRange, fogMinRange, fogMaxVal, &fogFA, &fogFB), then fogChanged =
// 1.
TMB_ROUTINE(0x1c3818, "fogSetChanged__Fv", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    enum : uint32_t
    {
        kCalcFogValues = 0x1c3b60, kCalculated = 0x1c383c
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        call.ctx->fu[12] = sdata->fogMaxRange;
        call.ctx->fu[13] = sdata->fogMinRange;
        call.leave(a0, sym::fogFA);
        call.ctx->fu[14] = sdata->fogMaxVal;
        if (call.callGuest(8, kCalcFogValues, kCalculated, {argIn(a1, sym::fogFB)}))
            return;
    }
    else if (call.from != kCalculated)
        return;
    call.leave(v0, 1);
    sdata->fogChanged = 1;
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1c3818, 0x1c383cu);

// void fogSetTODFogParms(float minRange, float maxRange, float maxVal, float farClip, int red, int green, int blue):
// keeps them in the fogTOD globals, fogChanged = 1, then fogCalcFogValues(maxRange, minRange, maxVal, &fogTODFA,
// &fogTODFB) (a tail jump).
TMB_ROUTINE(0x1c3d60, "fogSetTODFogParms__Fffffiii", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kCalcFogValues = 0x1c3b60;
    uint32_t *f = call.ctx->fu;
    uint32_t &farClip = f[15]; // f15, role 0
    const uint32_t minRange = f[12], maxRange = f[13], maxVal = f[14];
    f[0] = minRange;
    f[1] = maxRange;
    f[2] = maxVal;
    sdata->fogTODColorRed = call.reg(a0);
    sdata->fogTODColorGreen = call.reg(a1);
    call.leave(v0, 1);
    sdata->fogTODFarClip = farClip;
    f[12] = maxRange;
    sdata->fogTODColorBlue = call.reg(a2);
    f[13] = minRange;
    sdata->fogChanged = 1;
    sdata->fogTODMinRange = minRange;
    call.leave(a0, sym::fogTODFA);
    sdata->fogTODMaxRange = maxRange;
    call.leave(a1, sym::fogTODFB);
    sdata->fogTODMaxVal = maxVal;
    call.jumpGuest(kCalcFogValues);
}
// void fogInit(void): the default fog. fogMinRange = 300, fogMaxRange = fogFarClip = 2000, fogMaxVal = 220, fogColor
// R/G/B = 60, fogChanged = fogBackgroundColorIsSlaved = 1, fogCalcFogValues(&fogFA, &fogFB) (f12 = max range, f13 =
// min range, f14 = max value); the time-of-day fog the same with max range / far clip 8000 and max value 255
// (fogTODMinRange 300, fogTODColor 60, 60, 60), fogCalcFogValues(&fogTODFA, &fogTODFB); fogInitStats(); then the
// fog-color GS packet fogColorCtx: its first quadword cleared (por) with word 0 = 0x70000002 (a DMA tag: END, 2
// quadwords), +0x10 (64-bit) = 0x1000000000008001 (GIF tag: NLOOP 1, EOP, NREG 1), +0x18 = 0xe (A+D); and the fog
// volume blend s_fogVolBlend[0..3] = 0. f20 (300.0) kept at sp + 0x20; s0 = 60.
TMB_ROUTINE(0x1c36f8, "fogInit__Fv", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sixty = 16, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFogInitStats = 0x1c3810, kFogCalcFogValues = 0x1c3b60, kFogSet = 0x1c3764, kTodFogSet = 0x1c37a8, kStatsReset = 0x1c37b0
    };
    const RegVar fogColorCtxAt{call, a0}; // a0, role 6,7
    const RegVar volBlendAt{call, a1}; // a1, role 7
    const RegVar dataPage{call, a3}; // a3, role 4,5
    const RegVar defaultColor{call, sixty}; // sixty
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &minRange = f[20]; // f20
    switch (call.from)
    {
    case 0:
        break;
    case kFogSet:
        goto fogSet;
    case kTodFogSet:
        goto todFogSet;
    case kStatsReset:
        goto statsReset;
    default:
        return;
    }
    call.open64(0x30, {{sixty, 0}, {ra, 0x10}});
    {
        f[0] = 0x44fa0000u;
        as<FogInitFrame>(call.sp())->savedF20 = f[20];
        minRange = 0x43960000u;
        f[12] = 0x44fa0000u;
        f[1] = 0x435c0000u;
        const uint32_t fogFactorA = sym::fogFA;
        f[13] = 0x43960000u;
        call.leave(at, 0x435c0000);
        call.leave(v0, 1);
        call.leave(a0, fogFactorA);
    }
    defaultColor = 0x3c;
    sdata->fogMinRange = 0x43960000u;
    sdata->fogColorRed = defaultColor;
    f[14] = 0x435c0000u;
    sdata->fogColorGreen = defaultColor;
    call.leave(a1, sym::fogFB);
    sdata->fogColorBlue = defaultColor;
    sdata->fogChanged = 1u;
    sdata->fogMaxRange = 0x44fa0000u;
    sdata->fogMaxVal = 0x435c0000u;
    sdata->fogFarClip = 0x44fa0000u;
    sdata->fogBackgroundColorIsSlaved = 1u;
    if (call.callGuest(8, kFogCalcFogValues, kFogSet)) return;
fogSet:
    {
        f[0] = 0x45fa0000u;
        f[13] = minRange;
        f[1] = 0x437f0000u;
        const uint32_t fogFactorA2 = sym::fogTODFA;
        call.leave(at, 0x437f0000);
        call.leave(a0, fogFactorA2);
    }
    sdata->fogTODColorBlue = defaultColor;
    f[12] = 0x45fa0000u;
    sdata->fogTODMinRange = minRange;
    f[14] = 0x437f0000u;
    sdata->fogTODColorRed = defaultColor;
    call.leave(a1, sym::fogTODFB);
    sdata->fogTODColorGreen = defaultColor;
    sdata->fogTODMaxRange = 0x45fa0000u;
    sdata->fogTODMaxVal = 0x437f0000u;
    sdata->fogTODFarClip = 0x45fa0000u;
    if (call.callGuest(8, kFogCalcFogValues, kTodFogSet)) return;
todFogSet:
    if (call.callGuest(8, kFogInitStats, kStatsReset))
        return;
statsReset:
    dataPage = 0x4a0000;
    call.leaveCopy(v1, 0);
    fogColorCtxAt = dataPage - 0xa50; // fogColorCtx
    call.leave(v0, 0x70000000);
    tmb::decomp::lifted::st128(call, fogColorCtxAt, &call.ctx->r[v1]);
    {
        const uint64_t dmaTagWord = call.reg64(v0) | 0x2ull;
        call.write<uint32_t>(dataPage - 0xa50, static_cast<uint32_t>(dmaTagWord)); // fogColorCtx
        const uint64_t gifTagHigh = 0x10000000ull << 32;
        const uint64_t fogColorCtx2 = gifTagHigh | 0x8001ull;
        element<&GameData::fogColorCtx>(fogColorCtxAt + 0x10) = fogColorCtx2;
        element<&GameData::fogColorCtx>(fogColorCtxAt + 0x18) = 0xeull;
        element<&GameBss::s_fogVolBlend>(sym::s_fogVolBlend) = 0; // s_fogVolBlend
        const uint64_t savedRa = as<FogInitFrame>(call.sp())->savedRa;
        call.leave64(v0, dmaTagWord);
        call.leave(v1, 0xe);
        volBlendAt = sym::s_fogVolBlend.address;
        call.leave64(a2, fogColorCtx2);
        call.leave(t0, 0x500000);
        call.leave64(ra, savedRa);
    }
    defaultColor.setFull(as<FogInitFrame>(call.sp())->savedS0);
    f[20] = as<FogInitFrame>(call.sp())->savedF20;
    element<&GameBss::s_fogVolBlend>(volBlendAt + 0xc) = 0;
    element<&GameBss::s_fogVolBlend>(volBlendAt + 0x4) = 0;
    element<&GameBss::s_fogVolBlend>(volBlendAt + 0x8) = 0;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1c36f8, 0x1c3764u, 0x1c37a8u, 0x1c37b0u);

// void fogUpdate(int vol): applies fog changes. Nothing new (fogChanged clear and s_fogVolChanged[vol] clear): only
// the clip value below. Else fogChanged = s_fogVolChanged[vol] = 0 and, when fogMaxRange > fogMinRange, fog volume
// vol is blended in by b = s_fogVolBlend[vol]: red/green/blue = int(fogColor * (1 - b) + s_fogVolColor[vol] * b) (s0,
// s1, s3), max/min range likewise from s_fogVolMax/MinRange[vol] (f12, f13); a blend above 0 is used up
// (s_fogVolBlend[vol] = 0, s_fogVolChanged[vol] = 1). Then fogCalcFogValues(&fogFA, &fogFB) (f14 = fogMaxVal),
// fogGetFogValues(0x233720); fogFA, fogFB and fogMaxVal are copied into the VU1 constants at 0x23005c, 0x23006c,
// 0x23008c, the fog values' word 0 to 0x234040 with +4, +0xc from them and +8 = 1.0; with fogBackgroundColorIsSlaved,
// viewSetBgColor(red, green, blue, 0); fogColorCtx +0x20 (64-bit) = red | green << 8 | blue << 16 (FOGCOL), +0x28 =
// 0x3d (its register); FlushCache(0) and the packet goes over GIF DMA (channel 2), each register write behind its
// native-instruction hook: D2_QWC = 0, D2_TADR = fogColorCtx, D_STAT = 4, D2_CHCR = 0x145. Always (kClip): 0x233720
// +8 = (count_4fb9c8 & 0x7f, as an unsigned int to float) / 128 + 8192, fogTOD = todGetCurrentTOD(). f20 (1.0) kept
// at sp + 0x80. s2 first the fog values (0x233720), then the red; s4 (constants) the VU1 constants (0x234040), s5/s6
// their page (0x230000).
TMB_ROUTINE(0x1c3850, "fogUpdate__Fi", calls, none)
{
    uint32_t fogMinRange;
    uint32_t s_fogVolBlend;
    uint32_t s_fogVolColorB;
    uint32_t redInt;
    uint32_t greenInt;
    uint32_t blueInt;
    uint32_t fogFA;
    uint32_t fogFB;
    uint32_t fogMaxVal;
    uint32_t fogWord0;
    uint32_t blueFloat;
    uint32_t volRedFloat;
    uint32_t volGreenFloat;
    uint32_t redFloat;
    uint32_t greenFloat;
    uint32_t zero2;
    uint32_t fogChanged;
    uint32_t blendAt;
    uint32_t fogBackgroundColorIsSlaved;
    uint32_t s_fogVolChanged2;
    uint64_t countLow7;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, constants = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kFogCalcFogValues = 0x1c3b60, kFogGetFogValues = 0x1c3b90, kTodGetCurrentTOD = 0x1f83f8, kViewSetBgColor = 0x1fd950, kFlushCache = 0x223820, kCalculated = 0x1c39ec, kHaveValues = 0x1c39f4, kBgSet = 0x1c3a58, kFlushed = 0x1c3a94, kHaveTod = 0x1c3b30, kChanged = 0x1c38b4, kClear = 0x1c38c4, kCalc = 0x1c39dc, kNotSlaved = 0x1c3a60, kFogcol = 0x1c3a6c, kClip = 0x1c3acc, kUnsignedCount = 0x1c3af0, kSetClip = 0x1c3b0c, kDone = 0x1c3b34
    };
    const RegVar fogBlueValue{call, s3}; // s3, role 1
    const RegVar fogVolume{call, a0}; // a0, role 0
    const RegVar changedSlot{call, t0}; // t0, role 1
    const RegVar fogBlue{call, s0}; // s0, role 2,3
    const RegVar fogColorAt{call, s0}; // s0, role 4
    const RegVar fogGreen{call, s1}; // s1, role 1
    const RegVar fogValuesAt{call, s2}; // s2, role 1
    const RegVar fogRed{call, s2}; // s2, role 2,3
    const RegVar vuPage{call, s5}; // s5, role 1
    const RegVar volOffset{call, a2}; // a2
    const RegVar vuConstants{call, constants}; // constants
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &inverseBlend = f[0]; // f0, role 1
    uint32_t &currentTod = f[0]; // f0, role 14
    uint32_t &blueBlend = f[7]; // f7
    uint32_t &maxRange = f[12]; // f12
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kChanged:
        goto changed;
    case kClear:
        goto clear;
    case kCalc:
        goto calc;
    case kCalculated:
        goto calculated;
    case kHaveValues:
        goto haveValues;
    case kBgSet:
        goto bgSet;
    case kNotSlaved:
        goto notSlaved;
    case kFogcol:
        goto fogcol;
    case kFlushed:
        goto flushed;
    case kClip:
        goto clip;
    case kUnsignedCount:
        goto unsignedCount;
    case kSetClip:
        goto setClip;
    case kHaveTod:
        goto haveTod;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x90, {{s6, 0x60}, {s5, 0x50}, {constants, 0x40}, {s2, 0x20}, {ra, 0x70}, {s3, 0x30}, {s1, 0x10}, {s0, 0}});
    fogChanged = sdata->fogChanged;
    call.leave(v0, fogChanged);
    call.leave(s6, 0x230000);
    // type: s6 Vu1Constants
    vuPage = 0x230000;
    vuConstants = 0x230000u + 0x4040;
    fogValuesAt = 0x230000u + 0x3720;
    as<FogUpdateFrame>(call.sp())->savedF20 = f[20];
    if (wide(fogChanged) == 0)
    {
        {
            const uint32_t volumeOffset = fogVolume << 2;
            const uint32_t changedAt = volumeOffset + sym::s_fogVolChanged.address;
            s_fogVolChanged2 = element<&GameBss::s_fogVolChanged>(changedAt);
            maxRange = sdata->fogMaxRange;
            call.leave(v0, changedAt);
            call.leave(v1, s_fogVolChanged2);
            call.leave(a1, 0x500000);
            volOffset = volumeOffset;
        }
        if (wide(s_fogVolChanged2) == 0)
            goto clip;
        call.leave(v0, call.reg(a1) + 0x4468);
        goto clear; // s_fogVolChanged
    }
changed:
    {
        const uint32_t volumeOffset2 = fogVolume << 2;
        maxRange = sdata->fogMaxRange;
        call.leave(v0, sym::s_fogVolChanged.address);
        call.leave(a1, 0x500000);
        volOffset = volumeOffset2;
    }
clear:
    // type: v0 GameBss 0x8468
    fogMinRange = sdata->fogMinRange;
    f[11] = fogMinRange;
    changedSlot = volOffset + call.reg(v0);
    sdata->fogChanged = 0;
    bozo::fcompare(ctx, bozo::ps2f::le(maxRange, fogMinRange));
    element<&GameBss::s_fogVolChanged>(changedSlot) = 0;
    if (bozo::fcond(ctx))
        goto done;
    {
        blendAt = volOffset + sym::s_fogVolBlend.address;
        f[20] = 0x3f800000u;
        s_fogVolBlend = element<&GameBss::s_fogVolBlend>(blendAt);
        f[2] = s_fogVolBlend;
        const uint32_t colorBAt = volOffset + sym::s_fogVolColorB.address;
        inverseBlend = bozo::fsub(ctx, 0x3f800000u, s_fogVolBlend);
        s_fogVolColorB = element<&GameBss::s_fogVolColorB>(colorBAt);
        blueBlend = bozo::ps2f::fromInt(s_fogVolColorB);
        const uint32_t colorRAt = volOffset + sym::s_fogVolColorR.address;
        {
            const uint32_t fogColorBlue = sdata->fogColorBlue;
            blueFloat = bozo::ps2f::fromInt(fogColorBlue);
            const uint32_t s_fogVolColorR = element<&GameBss::s_fogVolColorR>(colorRAt);
            volRedFloat = bozo::ps2f::fromInt(s_fogVolColorR);
        }
        const uint32_t colorGAt = volOffset + sym::s_fogVolColorG.address;
        {
            const uint32_t s_fogVolColorG = element<&GameBss::s_fogVolColorG>(colorGAt);
            volGreenFloat = bozo::ps2f::fromInt(s_fogVolColorG);
            const uint32_t blueBase = bozo::fmul(ctx, inverseBlend, blueFloat);
            const uint32_t fogColorRed = sdata->fogColorRed;
            redFloat = bozo::ps2f::fromInt(fogColorRed);
            const uint32_t fogColorGreen = sdata->fogColorGreen;
            greenFloat = bozo::ps2f::fromInt(fogColorGreen);
            const uint32_t blueVolPart = bozo::fmul(ctx, s_fogVolBlend, blueBlend);
            f[1] = blueBase;
            blueBlend = blueVolPart;
        }
        const uint32_t minRangeAt = volOffset + sym::s_fogVolMinRange.address;
        const uint32_t maxRangeAt = volOffset + sym::s_fogVolMaxRange.address;
        {
            const uint32_t s_fogVolMinRange = element<&GameBss::s_fogVolMinRange>(minRangeAt);
            const uint32_t redBase = bozo::fmul(ctx, inverseBlend, redFloat);
            const uint32_t s_fogVolMaxRange = element<&GameBss::s_fogVolMaxRange>(maxRangeAt);
            const uint32_t greenBase = bozo::fmul(ctx, inverseBlend, greenFloat);
            const uint32_t blueMixed = bozo::fadd(ctx, blueBlend, f[1]);
            const uint32_t redVolPart = bozo::fmul(ctx, s_fogVolBlend, volRedFloat);
            const uint32_t greenVolPart = bozo::fmul(ctx, s_fogVolBlend, volGreenFloat);
            const uint32_t minRangeBase = bozo::fmul(ctx, inverseBlend, f[11]);
            const uint32_t maxRangeBase = bozo::fmul(ctx, inverseBlend, maxRange);
            zero2 = 0;
            const uint32_t minRangeVolPart = bozo::fmul(ctx, s_fogVolBlend, s_fogVolMinRange);
            const uint32_t maxRangeVolPart = bozo::fmul(ctx, s_fogVolBlend, s_fogVolMaxRange);
            const uint32_t redMixed = bozo::fadd(ctx, redVolPart, redBase);
            const uint32_t greenMixed = bozo::fadd(ctx, greenVolPart, greenBase);
            f[0] = maxRangeBase;
            f[1] = minRangeBase;
            f[3] = greenBase;
            f[4] = redBase;
            f[5] = minRangeVolPart;
            f[6] = maxRangeVolPart;
            blueBlend = blueMixed;
            f[8] = redMixed;
            f[9] = greenMixed;
            f[10] = zero2;
        }
        call.leave(at, 0x3f800000);
        call.leave(v0, minRangeAt);
        call.leave(v1, maxRangeAt);
        call.leave(a0, colorGAt);
        call.leave(a1, colorBAt);
        call.leave(a3, blendAt);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(zero2, s_fogVolBlend));
    maxRange = bozo::fadd(ctx, f[6], f[0]);
    f[13] = bozo::fadd(ctx, f[5], f[1]);
    redInt = bozo::ps2f::toInt(f[8]);
    f[1] = redInt;
    call.leave(s0, redInt);
    greenInt = bozo::ps2f::toInt(f[9]);
    fogGreen = greenInt;
    blueInt = bozo::ps2f::toInt(blueBlend);
    f[0] = blueInt;
    fogBlueValue = blueInt;
    call.leave(v0, 1);
    if (bozo::fcond(ctx))
    {
        element<&GameBss::s_fogVolBlend>(blendAt) = zero2;
        element<&GameBss::s_fogVolChanged>(changedSlot) = 1u;
    }
calc:
    call.leave(a0, sym::fogFA);
    call.leave(a1, sym::fogFB);
    f[14] = sdata->fogMaxVal;
    if (call.callGuest(8, kFogCalcFogValues, kCalculated)) return;
calculated:
    if (call.callGuest(8, kFogGetFogValues, kHaveValues, {argIn64(a0, fogValuesAt.full())})) return;
haveValues:
    {
        fogFA = sdata->fogFA;
        f[0] = fogFA;
        // type: vu1Constants Vu1Constants
        f[5] = as<QwData>(fogValuesAt)->word3;
        // type: vu1Constants3 Vu1Constants
        f[4] = as<QwData>(fogValuesAt)->word1;
        fogFB = sdata->fogFB;
        f[1] = fogFB;
        fogMaxVal = sdata->fogMaxVal;
        f[2] = fogMaxVal;
        fogWord0 = as<QwData>(vuPage + 0x3720)->word0;
        f[3] = fogWord0;
        as<Vu1Constants>(0x230000u)->fogFA = fogFA;
        // type: vu1Constants2 Vu1Constants
        fogBackgroundColorIsSlaved = sdata->fogBackgroundColorIsSlaved;
        as<Vu1Constants>(0x230000u)->fogFB = fogFB;
        as<Vu1Constants>(0x230000u)->fogMaxVal = fogMaxVal;
        as<Vu1Constants>(call.reg(s6))->fogConstants[0].word0 = fogWord0;
        call.leave(v0, 0x230000u);
        call.leave(v1, 0x230000u);
        call.leave(a0, fogBackgroundColorIsSlaved);
    }
    call.write<uint32_t>(vuConstants + 0xc, f[5]);
    call.write<uint32_t>(vuConstants + 4, f[4]);
    call.write<uint32_t>(vuConstants + 8, f[20]);
    if (wide(fogBackgroundColorIsSlaved) != 0)
    {
        fogRed.setFull(call.reg64(s0));
        fogBlue.setFull(fogBlueValue.full());
        if (call.callGuest(8, kViewSetBgColor, kBgSet, {argIn64(a0, fogRed.full()), argIn64(a1, fogGreen.full()), argIn64(a2, fogBlue.full()), argIn(a3, 0)})) return;
    bgSet:
        call.leave64(v0, fogGreen.full() << 8);
    }
    else
    {
    notSlaved:
        fogRed.setFull(call.reg64(s0));
        fogBlue.setFull(fogBlueValue.full());
        call.leave64(v0, fogGreen.full() << 8);
    }
fogcol:
    {
        const uint64_t blueBits = fogBlue.full() << 16;
        const uint64_t redGreenBits = fogRed.full() | call.reg64(v0);
        const uint64_t fogColorCtx = redGreenBits | blueBits;
        element<&GameData::fogColorCtx>(sym::fogColorCtx.address + 0x20) = fogColorCtx;
        element<&GameData::fogColorCtx>(sym::fogColorCtx.address + 0x28) = 0x3dull;
        call.leave64(v0, fogColorCtx);
        call.leave(v1, 0x3d);
        call.leave(a0, 0);
        fogColorAt = sym::fogColorCtx.address;
    }
    if (call.callGuest(8, kFlushCache, kFlushed)) return;
flushed:
    {
        call.leave64(v0, 0x1000a020ull);
        call.leave64(v1, 0x1000a030ull);
    }
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c3aa4))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0); // D2_QWC
    call.leave(a0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c3aac))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), fogColorAt); // D2_TADR
    call.leave64(a0, call.reg64(a0) | 0xe010ull);
    call.leave(v1, 4);
    call.leave(v0, 0x10000000);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c3abc))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(a0), call.reg(v1)); // D_STAT
    call.leave64(v0, call.reg64(v0) | 0xa000ull);
    call.leave(v1, 0x145);
    if (!bozo_native_instruction(call.ram, call.ctx, call.rt, 0x1c3ac8))
        tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), call.reg(v1)); // D2_CHCR
clip:
    {
        const uint32_t count_4fb9c8 = sdata->count_4fb9c8;
        countLow7 = wide(count_4fb9c8) & 0x7full;
        const uint32_t fogValues = vuPage + 0x3720;
        call.leave(v0, count_4fb9c8);
        call.leave64(v1, countLow7);
        call.leave(a0, fogValues);
    }
    if (static_cast<int64_t>(countLow7) >= 0)
    {
        f[2] = static_cast<uint32_t>(countLow7);
        f[2] = bozo::ps2f::fromInt(f[2]);
    }
    else
    {
    unsignedCount:
        {
            const uint64_t lowBit = call.reg64(v0) & 0x1ull;
            const uint32_t halfValue = call.reg(v1) >> 1;
            const uint64_t roundedHalf = lowBit | wide(halfValue);
            {
                const uint32_t halfCountInt = static_cast<uint32_t>(roundedHalf);
                const uint32_t halfCountFloat = bozo::ps2f::fromInt(halfCountInt);
                const uint32_t countFloat = bozo::fadd(ctx, halfCountFloat, halfCountFloat);
                f[2] = countFloat;
            }
            call.leave64(v0, roundedHalf);
            call.leave(v1, halfValue);
        }
    }
setClip:
    {
        {
            const uint32_t countOver128 = bozo::fmul(ctx, f[2], 0x3c000000u);
            const uint32_t clipValue = bozo::fadd(ctx, countOver128, 0x46000000u);
            as<QwData>(call.reg(a0))->word2 = clipValue;
            f[0] = clipValue;
            f[1] = 0x46000000u;
        }
        call.leave(at, 0x46000000);
    }
    if (call.callGuest(8, kTodGetCurrentTOD, kHaveTod)) return;
haveTod:
    sdata->fogTOD = currentTod;
done:
    call.leave64(ra, as<FogUpdateFrame>(call.sp())->savedRa);
    call.leave64(s6, as<FogUpdateFrame>(call.sp())->savedS6);
    call.leave64(s5, as<FogUpdateFrame>(call.sp())->savedS5);
    vuConstants.setFull(as<FogUpdateFrame>(call.sp())->savedS4);
    call.leave64(s3, as<FogUpdateFrame>(call.sp())->savedS3);
    call.leave64(s2, as<FogUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<FogUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<FogUpdateFrame>(call.sp())->savedS0);
    f[20] = as<FogUpdateFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x90);
    return;
}
TMB_RESUMES(0x1c3850, 0x1c38b4u, 0x1c38c4u, 0x1c39dcu, 0x1c39ecu, 0x1c39f4u, 0x1c3a58u, 0x1c3a60u, 0x1c3a6cu, 0x1c3a94u, 0x1c3accu, 0x1c3af0u, 0x1c3b0cu, 0x1c3b30u, 0x1c3b34u);
