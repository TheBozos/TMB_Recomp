// TMB decompilation: timer.c's accessors (the frame clock) and tod.c's (time of day).
#include "globals.h"
#include "tmb/decomp/ps2float.h"
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

namespace g = tmb::decomp::globals;
namespace ps2 = tmb::decomp::ps2;

// int timerGetUpdateRate(void)
TMB_ROUTINE(0x1f6a40, "timerGetUpdateRate__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::lastFrameHZ));
}

// int timerGetFieldCount(void)
TMB_ROUTINE(0x1f6a48, "timerGetFieldCount__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::fieldCount));
}

// int timerGetFieldsLastFrame(void)
TMB_ROUTINE(0x1f6a50, "timerGetFieldsLastFrame__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::fieldsLastFrame));
}

// float timerGetFrameTime(void): the last frame's length in fields' worth of tics (576 tics a field).
TMB_ROUTINE(0x1f6b38, "timerGetFrameTime__Fv", leaf, f0)
{
    const float tics = ps2::fromInt(call.read<int32_t>(g::lastFrameTics));
    constexpr uint32_t k576 = 0x44100000u; // 576.0f
    call.retFloat(ps2::div(tics, ps2::value(k576)));

    // Left behind: the constant's register and the converted tics.
    call.leave(1, k576);
    call.leaveF(1, tics);
}

// float timerGetOverloadScale(void)
TMB_ROUTINE(0x1f6b50, "timerGetOverloadScale__Fv", leaf, f0)
{
    call.retBits(call.read<uint32_t>(g::overloadScaleValue));
}

// int todActive(void)
TMB_ROUTINE(0x1f7c00, "todActive__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::todTimeOfDayOn));
}

// int todSetTimeActive(void)
TMB_ROUTINE(0x1f7c08, "todSetTimeActive__Fv", leaf, v0)
{
    call.ret(call.read<int32_t>(g::todSetTimeOfDay));
}

// timerSetFieldsLastFrame(int)
TMB_ROUTINE(0x1f6a58, "timerSetFieldsLastFrame__Fi", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x4fbf84u);
    call.write<int32_t>(0x4fbf78u, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(0x4fbf80u, static_cast<int32_t>(value));
    call.ret(value);
}

// timerGetFrameStart()
TMB_ROUTINE(0x1f6b30, "timerGetFrameStart__Fv", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x4fbf90u);
    call.ret(value);
}

// timerGetMinUpdateRate()
TMB_ROUTINE(0x1f6b28, "timerGetMinUpdateRate__Fv", leaf, v0)
{
    const int32_t value = call.read<int32_t>(0x4fbf9cu);
    call.ret(value);
}

namespace sym = tmb::decomp::symbols;

// void timerSetFieldCount(int count): fieldCount = count.
TMB_ROUTINE(0x1f6860, "timerSetFieldCount__Fi", leaf, none)
{
    call.write<uint32_t>(sym::fieldCount, call.arg(0));
}
TMB_WAITS(0x1f6860);

// void timerSetFrameStart(void): begFrameTics = timerGetCurTics().
TMB_ROUTINE(0x1f6868, "timerSetFrameStart__Fv", calls, none)
{
    enum
    {
        v0 = 2, ra = 31
    };
    enum : uint32_t
    {
        kGetCurTics = 0x1f6a28, kGot = 0x1f6878
    };
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kGetCurTics, kGot))
            return;
    }
    else if (call.from != kGot)
        return;
    call.close64(0x10, {{ra, 0}});
    call.write<uint32_t>(sym::begFrameTics, call.reg(v0));
}
TMB_RESUMES(0x1f6868, 0x1f6878u);
TMB_WAITS(0x1f6868);

// void timerSetMinUpdateRate(int rate): minUpdateRate = the first of updateRate, updateRate / 2, / 3, / 4, / 5 that
// rate is not under, else updateRate / 6 (C's signed divisions; the divisions by 3, 5 and 6 through div, so HI/LO
// keep the last one's).
TMB_ROUTINE(0x1f6a68, "timerSetMinUpdateRate__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kFifth = 0x1f6ab8;
    auto *ctx = call.ctx;
    const auto under = [&](int r) { return static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(r)); };
    const auto set = [&](int r) { call.write<uint32_t>(sym::minUpdateRate, call.reg(r)); };
    if (call.from == kFifth) // resumed before the store of updateRate / 5
        return set(a2);
    if (call.from != 0)
        return;
    call.leave(a1, call.read<uint32_t>(sym::updateRate));
    const uint32_t rate = call.reg(a1);
    const bool belowFull = under(a1);
    call.leave(v0, rate >> 31);
    if (!belowFull)
        return set(a1);
    call.leave(v0, static_cast<uint32_t>(static_cast<int32_t>(rate + call.reg(v0)) >> 1));
    call.leave(v1, under(v0));
    if (call.reg64(v1) == 0)
        return set(v0);
    call.leave(v0, 3);
    bozo::div(ctx->hi, ctx->lo, rate, 3);
    call.leave64(a2, ctx->lo);
    call.leave(v1, under(a2));
    if (call.reg64(v1) == 0)
        return set(a2);
    call.leave(v0, 0xffffffff);
    call.leave(v1, rate + 3);
    call.leave(v0, static_cast<int64_t>(call.reg64(v0)) < static_cast<int64_t>(call.reg64(a1)));
    if (call.reg64(v0) != 0)
        call.move(v1, a1);
    call.leave(v1, static_cast<uint32_t>(static_cast<int32_t>(call.reg(v1)) >> 2));
    const bool belowQuarter = under(v1);
    call.leave(v0, 5);
    if (!belowQuarter)
        return set(v1);
    bozo::div(ctx->hi, ctx->lo, rate, 5);
    call.leave64(a2, ctx->lo);
    call.leave(v1, under(a2));
    if (call.reg64(v1) == 0)
    {
        if (call.checkpoint(32, kFifth))
            return;
        return set(a2);
    }
    call.leave(v0, 6);
    bozo::div(ctx->hi, ctx->lo, rate, 6);
    call.leave64(v1, ctx->lo);
    set(v1);
}
TMB_RESUMES(0x1f6a68, 0x1f6ab8u);
// void timerEndOfRealTimeProcessing(void): ends the frame's timing: endFrameTics = timerGetCurTics(),
// lastFrameTics = endFrameTics - begFrameTics; the frame's load t = lastFrameTics / 9601.92. When
// overloadScaleValue < t it eases towards it: overloadScaleValue = smoothEasyIn(overloadScaleValue, t, 0.08,
// 0.0005) (f12..f15); else it drops straight to t.
TMB_ROUTINE(0x1f67f0, "timerEndOfRealTimeProcessing__Fv", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kTimerGetCurTics = 0x1f6a28, kGotTics = 0x1f6800, kEased = 0x1f6844, kDrop = 0x1f684c, kDone = 0x1f6850
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x10, {{ra, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kGotTics:
        goto gotTics;
    case kEased:
        goto eased;
    case kDrop:
        goto drop;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x10, {{ra, 0}});
     if (call.callGuest(8, kTimerGetCurTics, kGotTics)) return;
gotTics:
    call.leave(v1, call.read<uint32_t>(sym::begFrameTics));
    f[1] = call.read<uint32_t>(0x4fa838); // 9601.92f
    call.leave(v1, call.reg(v0) - call.reg(v1));
    f[12] = call.read<uint32_t>(sym::overloadScaleValue);
    f[0] = call.reg(v1);
    f[0] = bozo::ps2f::fromInt(f[0]);
    call.write<uint32_t>(sym::endFrameTics, call.reg(v0));
    f[13] = bozo::fdiv(ctx, f[0], f[1]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[12], f[13]));
    call.write<uint32_t>(sym::lastFrameTics, call.reg(v1));
    if (!bozo::fcond(ctx))
        goto drop;
    f[14] = call.read<uint32_t>(0x4fa83c); // 0.08f
    f[15] = call.read<uint32_t>(0x4fa840); // 0.0005f
     if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
eased:
    call.write<uint32_t>(sym::overloadScaleValue, f[0]);
    goto done;
drop:
    call.write<uint32_t>(sym::overloadScaleValue, f[13]);
done:
    return finish();
}
TMB_RESUMES(0x1f67f0, 0x1f6800u, 0x1f6844u, 0x1f684cu, 0x1f6850u);
TMB_PORT_ORIGINAL(0x1f67f0);
