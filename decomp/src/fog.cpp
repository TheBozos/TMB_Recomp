// TMB decompilation: fog, the straight-line routines (first written by tools/tmb_decomp_simple.py from the
// lifted ones: reads and writes by name, the registers the original leaves at the end).
#include "symbols.h"
#include "tmb/decomp/ps2float.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace sym = tmb::decomp::symbols;
namespace ps2 = tmb::decomp::ps2;
using tmb::decomp::Call;

// fogGetFogValues(QwData *)
TMB_ROUTINE(0x1c3b90, "fogGetFogValues__FP6QwData", leaf, f0)
{
    const float fogFA = call.read<float>(sym::fogFA);
    const float fogMaxVal = call.read<float>(sym::fogMaxVal);
    const float fogFB = call.read<float>(sym::fogFB);
    call.write<float>(call.arg(0), fogFA);
    call.write<float>(call.arg(0) + 0xcu, fogFB);
    call.write<float>(call.arg(0) + 0x4u, fogMaxVal);
    call.retFloat(fogFB);

    // The registers the original leaves.
    call.leaveF(1, fogFA);
    call.leaveF(2, fogMaxVal);
}

// fogGetFogParms(PfT0T0T0PiT4T4)
TMB_ROUTINE(0x1c3bb0, "fogGetFogParms__FPfT0T0T0PiT4T4", leaf, v0)
{
    const float fogMinRange = call.read<float>(sym::fogMinRange);
    const int32_t fogColorRed = call.read<int32_t>(sym::fogColorRed);
    call.write<float>(call.arg(0), fogMinRange);
    call.write<int32_t>(call.arg(4), static_cast<int32_t>(fogColorRed));
    const float fogMaxRange = call.read<float>(sym::fogMaxRange);
    const int32_t fogColorGreen = call.read<int32_t>(sym::fogColorGreen);
    call.write<float>(call.arg(1), fogMaxRange);
    call.write<int32_t>(call.arg(5), static_cast<int32_t>(fogColorGreen));
    const float fogMaxVal = call.read<float>(sym::fogMaxVal);
    const int32_t fogColorBlue = call.read<int32_t>(sym::fogColorBlue);
    call.write<float>(call.arg(2), fogMaxVal);
    call.write<int32_t>(call.arg(6), static_cast<int32_t>(fogColorBlue));
    const float fogFarClip = call.read<float>(sym::fogFarClip);
    call.write<float>(call.arg(3), fogFarClip);
    call.ret(fogColorBlue);
    call.retFloat(fogFarClip);

    // The registers the original leaves.
    call.leaveF(0, fogFarClip);
}

// fogSetVolumeParms(int, float, float, float, float, int, int, int)
TMB_ROUTINE(0x1c3c38, "fogSetVolumeParms__Fiffffiii", leaf, v0)
{
    const uint32_t arg0 = call.arg(0);
    call.write<float>(((call.arg(0) << 2) + 0x5043f8u), call.farg(1));
    call.write<int32_t>(((call.arg(0) << 2) + 0x504438u), static_cast<int32_t>(call.arg(1)));
    call.write<float>(((call.arg(0) << 2) + 0x504408u), call.farg(2));
    call.write<int32_t>(((call.arg(0) << 2) + 0x504448u), static_cast<int32_t>(call.arg(2)));
    call.write<float>(((call.arg(0) << 2) + 0x504418u), call.farg(3));
    call.write<int32_t>(((call.arg(0) << 2) + 0x504458u), static_cast<int32_t>(call.arg(3)));
    call.write<float>(((call.arg(0) << 2) + 0x504428u), call.farg(0));
    call.write<int32_t>(((call.arg(0) << 2) + 0x504468u), 1);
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

// fogClearSlavedToBg()
TMB_ROUTINE(0x1c3cf8, "fogClearSlavedToBg__Fv", leaf, none)
{
    call.write<int32_t>(sym::fogBackgroundColorIsSlaved, 0);
}

// fogGetTODFogValues(QwData *)
TMB_ROUTINE(0x1c3d00, "fogGetTODFogValues__FP6QwData", leaf, f0)
{
    const float fogTODFA = call.read<float>(sym::fogTODFA);
    const float fogTODMaxVal = call.read<float>(sym::fogTODMaxVal);
    const float fogTODFB = call.read<float>(sym::fogTODFB);
    call.write<float>(call.arg(0), fogTODFA);
    call.write<float>(call.arg(0) + 0xcu, fogTODFB);
    call.write<float>(call.arg(0) + 0x4u, fogTODMaxVal);
    call.retFloat(fogTODFB);

    // The registers the original leaves.
    call.leaveF(1, fogTODFA);
    call.leaveF(2, fogTODMaxVal);
}

// fogGetTODFogParms(PfT0T0T0PiT4T4)
TMB_ROUTINE(0x1c3d20, "fogGetTODFogParms__FPfT0T0T0PiT4T4", leaf, v0)
{
    const float fogTODMinRange = call.read<float>(sym::fogTODMinRange);
    const int32_t fogTODColorRed = call.read<int32_t>(sym::fogTODColorRed);
    call.write<float>(call.arg(0), fogTODMinRange);
    call.write<int32_t>(call.arg(4), static_cast<int32_t>(fogTODColorRed));
    const float fogTODMaxRange = call.read<float>(sym::fogTODMaxRange);
    const int32_t fogTODColorGreen = call.read<int32_t>(sym::fogTODColorGreen);
    call.write<float>(call.arg(1), fogTODMaxRange);
    call.write<int32_t>(call.arg(5), static_cast<int32_t>(fogTODColorGreen));
    const float fogTODMaxVal = call.read<float>(sym::fogTODMaxVal);
    const int32_t fogTODColorBlue = call.read<int32_t>(sym::fogTODColorBlue);
    call.write<float>(call.arg(2), fogTODMaxVal);
    call.write<int32_t>(call.arg(6), static_cast<int32_t>(fogTODColorBlue));
    const float fogTODFarClip = call.read<float>(sym::fogTODFarClip);
    call.write<float>(call.arg(3), fogTODFarClip);
    call.ret(fogTODColorBlue);
    call.retFloat(fogTODFarClip);

    // The registers the original leaves.
    call.leaveF(0, fogTODFarClip);
}

// fogInitStats()
TMB_ROUTINE(0x1c3810, "fogInitStats__Fv", leaf, none)
{

}

// fogGetIsSlavedToBg()
TMB_ROUTINE(0x1c3cf0, "fogGetIsSlavedToBg__Fv", leaf, v0)
{
    const int32_t fogBackgroundColorIsSlaved = call.read<int32_t>(sym::fogBackgroundColorIsSlaved);
    call.ret(fogBackgroundColorIsSlaved);
}

// fogCalcFogValues(fffPfT3)
TMB_ROUTINE(0x1c3b60, "fogCalcFogValues__FfffPfT3", leaf, f0)
{
    const float f0 = ps2::mul(call.farg(1), call.farg(0));
    const float f13 = ps2::sub(call.farg(0), call.farg(1));
    const float f14 = ps2::sub(call.farg(2), ps2::value(0x3f800000u));
    const float f14_2 = ps2::mul(f14, f0);
    const float f14_3 = ps2::div(f14_2, f13);
    const float f12 = ps2::div(f14_3, call.farg(0));
    call.write<float>(call.arg(1), f14_3);
    const float f1 = ps2::sub(ps2::value(0x3f800000u), f12);
    call.write<float>(call.arg(0), f1);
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
    if (call.from != kAsked)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kTodActive, kAsked))
            return;
    }
    call.ctx->fu[0] = call.read<uint32_t>(call.reg64(v0) != 0 ? sym::fogTODFarClip : sym::fogFarClip);
    call.close64(0x10, {{ra, 0}});
}
TMB_RESUMES(0x1c3cc8, 0x1c3cd8u);

// void fogSetFogParms(float min, float max, float most, float farClip, int r, int g, int b): the fog's colour,
// ranges, strongest value and far clip set (fogChanged 1), then its factors worked out (fogCalcFogValues(max, min,
// most, &fogFA, &fogFB), jumped to).
TMB_ROUTINE(0x1c3bf0, "fogSetFogParms__Fffffiii", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, a2 = 6
    };
    uint32_t *f = call.ctx->fu;
    f[0] = f[12];
    f[1] = f[13];
    f[2] = f[14];
    call.write<uint32_t>(sym::fogColorRed, call.reg(a0));
    call.write<uint32_t>(sym::fogColorGreen, call.reg(a1));
    call.leave(v0, 1);
    call.write<uint32_t>(sym::fogFarClip, f[15]);
    f[12] = f[1];
    call.write<uint32_t>(sym::fogColorBlue, call.reg(a2));
    f[13] = f[0];
    call.write<uint32_t>(sym::fogChanged, 1);
    call.write<uint32_t>(sym::fogMinRange, f[0]);
    call.leave(a0, sym::fogFA);
    call.write<uint32_t>(sym::fogMaxRange, f[1]);
    call.leave(a1, sym::fogFB);
    call.write<uint32_t>(sym::fogMaxVal, f[2]);
    call.jumpGuest(0x1c3b60); // fogCalcFogValues
}

// void fogAdjust(float scale): the fog's ranges and far clip scaled: the time of day's (fogTOD*, then its factors
// worked out by fogCalcFogValues(max, min, most, &fogTODFA, &fogTODFB), jumped to) while it runs (todActive), else
// the plain ones (fogChanged 1). f20 scale across the call.
TMB_ROUTINE(0x1c3da8, "fogAdjust__Ff", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, a1 = 5, ra = 31
    };
    constexpr uint32_t kTodActive = 0x1f7c00, kAsked = 0x1c3dbc, kCalcFogValues = 0x1c3b60;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    if (call.from != kAsked)
    {
        call.open64(0x20, {{ra, 0}});
        call.write<uint32_t>(call.sp() + 0x10, f[20]);
        f[20] = f[12];
        if (call.callGuest(8, kTodActive, kAsked))
            return;
    }
    f[2] = call.read<uint32_t>(sym::fogMinRange);
    if (call.reg64(v0) != 0)
    {
        f[0] = call.read<uint32_t>(sym::fogTODMinRange);
        call.leave(a0, sym::fogTODFA);
        f[1] = call.read<uint32_t>(sym::fogTODMaxRange);
        call.leave(a1, sym::fogTODFB);
        f[2] = call.read<uint32_t>(sym::fogTODFarClip);
        f[0] = bozo::fmul(ctx, f[0], f[20]);
        f[1] = bozo::fmul(ctx, f[1], f[20]);
        f[14] = call.read<uint32_t>(sym::fogTODMaxVal);
        f[2] = bozo::fmul(ctx, f[2], f[20]);
        f[20] = call.read<uint32_t>(call.sp() + 0x10);
        f[13] = f[0];
        call.write<uint32_t>(sym::fogTODMinRange, f[0]);
        f[12] = f[1];
        call.write<uint32_t>(sym::fogTODMaxRange, f[1]);
        call.write<uint32_t>(sym::fogTODFarClip, f[2]);
        call.close64(0x20, {{ra, 0}});
        call.jumpGuest(kCalcFogValues);
        return;
    }
    call.leave(v0, 1);
    f[0] = call.read<uint32_t>(sym::fogFarClip);
    f[1] = call.read<uint32_t>(sym::fogMaxRange);
    f[2] = bozo::fmul(ctx, f[2], f[20]);
    f[0] = bozo::fmul(ctx, f[0], f[20]);
    f[1] = bozo::fmul(ctx, f[1], f[20]);
    call.write<uint32_t>(sym::fogChanged, 1);
    f[20] = call.read<uint32_t>(call.sp() + 0x10);
    call.write<uint32_t>(sym::fogMinRange, f[2]);
    call.write<uint32_t>(sym::fogFarClip, f[0]);
    call.write<uint32_t>(sym::fogMaxRange, f[1]);
    call.close64(0x20, {{ra, 0}});
}
TMB_RESUMES(0x1c3da8, 0x1c3dbcu);
// void fogSetChanged(): fogCalcFogValues(fogMaxRange, fogMinRange, fogMaxVal, &fogFA, &fogFB), then fogChanged = 1.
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
        call.ctx->fu[12] = call.read<uint32_t>(sym::fogMaxRange);
        call.ctx->fu[13] = call.read<uint32_t>(sym::fogMinRange);
        call.leave(a0, sym::fogFA);
        call.ctx->fu[14] = call.read<uint32_t>(sym::fogMaxVal);
        call.leave(a1, sym::fogFB);
        if (call.callGuest(8, kCalcFogValues, kCalculated))
            return;
    }
    else if (call.from != kCalculated)
        return;
    call.leave(v0, 1);
    call.write<uint32_t>(sym::fogChanged, 1);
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
    const uint32_t minRange = f[12], maxRange = f[13], maxVal = f[14];
    f[0] = minRange;
    f[1] = maxRange;
    f[2] = maxVal;
    call.write<uint32_t>(sym::fogTODColorRed, call.reg(a0));
    call.write<uint32_t>(sym::fogTODColorGreen, call.reg(a1));
    call.leave(v0, 1);
    call.write<uint32_t>(sym::fogTODFarClip, f[15]);
    f[12] = maxRange;
    call.write<uint32_t>(sym::fogTODColorBlue, call.reg(a2));
    f[13] = minRange;
    call.write<uint32_t>(sym::fogChanged, 1);
    call.write<uint32_t>(sym::fogTODMinRange, minRange);
    call.leave(a0, sym::fogTODFA);
    call.write<uint32_t>(sym::fogTODMaxRange, maxRange);
    call.leave(a1, sym::fogTODFB);
    call.write<uint32_t>(sym::fogTODMaxVal, maxVal);
    call.jumpGuest(kCalcFogValues);
}
