// TMB decompilation: timer.c's accessors (the frame clock) and tod.c's (time of day).
#include "globals.h"
#include "tmb/decomp/ps2float.h"
#include "symbols.h"
#include "smalldata.h"
using tmb::decomp::sdata;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "tmb/decomp/routine.h"
#include "records/IntCell.h"
#include "frames/timer.h"
using tmb::decomp::Call;
using tmb::decomp::records::IntCell;
using tmb::decomp::as;
using tmb::decomp::wide;
using namespace tmb::decomp::frames;
#include "tmb/decomp/lifted.h"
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

// int timerSetFieldsLastFrame(int fields)
TMB_ROUTINE(0x1f6a58, "timerSetFieldsLastFrame__Fi", leaf, v0)
{
    const int32_t fieldsLastFrame = call.read<int32_t>(0x4fbf84u);
    call.write<int32_t>(0x4fbf78u, static_cast<int32_t>(call.arg(0)));
    call.write<int32_t>(0x4fbf80u, static_cast<int32_t>(fieldsLastFrame));
    call.ret(fieldsLastFrame);
}

// timerGetFrameStart()
TMB_ROUTINE(0x1f6b30, "timerGetFrameStart__Fv", leaf, v0)
{
    const int32_t frameStart = call.read<int32_t>(0x4fbf90u);
    call.ret(frameStart);
}

// timerGetMinUpdateRate()
TMB_ROUTINE(0x1f6b28, "timerGetMinUpdateRate__Fv", leaf, v0)
{
    const int32_t minUpdateRate = call.read<int32_t>(0x4fbf9cu);
    call.ret(minUpdateRate);
}

namespace sym = tmb::decomp::symbols;

// void timerSetFieldCount(int count): fieldCount = count.
TMB_ROUTINE(0x1f6860, "timerSetFieldCount__Fi", leaf, none)
{
    sdata->fieldCount = call.arg(0);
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
    const RegVar begTics{call, v0}; // v0, role 1
    if (call.from == 0)
    {
        call.open64(0x10, {{ra, 0}});
        if (call.callGuest(8, kGetCurTics, kGot))
            return;
    }
    else if (call.from != kGot)
        return;
    call.close64(0x10, {{ra, 0}});
    sdata->begFrameTics = begTics;
}
TMB_RESUMES(0x1f6868, 0x1f6878u);
TMB_WAITS(0x1f6868);

// void timerSetMinUpdateRate(int rate): minUpdateRate = the first of updateRate, updateRate / 2, / 3, / 4, / 5 that
// rate is not under, else updateRate / 6 (C's signed divisions; the divisions by 3, 5 and 6 through div, so HI/LO
// keep the last one's).
TMB_ROUTINE(0x1f6a68, "timerSetMinUpdateRate__Fi", calls, none)
{
    uint32_t updateRate;
    uint32_t rateNonNegative;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6
    };
    constexpr uint32_t kFifth = 0x1f6ab8;
    const RegVar fullRate{call, a1}; // a1, role 1
    auto *ctx = call.ctx;
    const auto under = [&](int r) { return static_cast<int64_t>(call.reg64(a0)) < static_cast<int64_t>(call.reg64(r)); };
    const auto set = [&](int r) { sdata->minUpdateRate = call.reg(r); };
    if (call.from == kFifth) // resumed before the store of updateRate / 5
        return set(a2);
    if (call.from != 0)
        return;
    updateRate = sdata->updateRate;
    fullRate = updateRate;
    const uint32_t rate = updateRate;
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
    {
        const uint32_t ratePlus3 = rate + 3;
        rateNonNegative = static_cast<int64_t>(0xffffffffffffffffull) < static_cast<int64_t>(fullRate.full());
        call.leave(v0, rateNonNegative);
        call.leave(v1, ratePlus3);
    }
    if (wide(rateNonNegative) != 0)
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
// void timerEndOfRealTimeProcessing(void): ends the frame's timing: endFrameTics = timerGetCurTics(), lastFrameTics =
// endFrameTics - begFrameTics; the frame's load t = lastFrameTics / 9601.92. When overloadScaleValue < t it eases
// towards it: overloadScaleValue = smoothEasyIn(overloadScaleValue, t, 0.08, 0.0005) (f12..f15); else it drops
// straight to t.
TMB_ROUTINE(0x1f67f0, "timerEndOfRealTimeProcessing__Fv", calls, none)
{
    uint32_t overloadScaleValue;
    uint32_t lastFrameTics;
    enum
    {
        v0 = 2, v1 = 3, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kSmoothEasyIn = 0x1ee1c8, kTimerGetCurTics = 0x1f6a28, kGotTics = 0x1f6800, kEased = 0x1f6844, kDrop = 0x1f684c, kDone = 0x1f6850
    };
    const RegVar endTics{call, v0}; // v0, role 1
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedScale = f[0]; // f0, role 3
    uint32_t &frameLoad = f[13]; // f13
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
    {
        const uint32_t begFrameTics = sdata->begFrameTics;
        {
            const uint32_t c9601_92 = 0x461607aeu; // 9601.92f
            lastFrameTics = endTics - begFrameTics;
            overloadScaleValue = sdata->overloadScaleValue;
            const uint32_t lastTicsInt = lastFrameTics;
            const uint32_t frameTicsFloat = bozo::ps2f::fromInt(lastTicsInt);
            sdata->endFrameTics = endTics;
            const uint32_t loadRatio = bozo::fdiv(ctx, frameTicsFloat, c9601_92);
            f[0] = frameTicsFloat;
            f[1] = c9601_92;
            f[12] = overloadScaleValue;
            frameLoad = loadRatio;
        }
        call.leave(v1, lastFrameTics);
    }
    bozo::fcompare(ctx, bozo::ps2f::lt(overloadScaleValue, frameLoad));
    sdata->lastFrameTics = lastFrameTics;
    if (bozo::fcond(ctx))
    {
        f[14] = 0x3da3d70au; // 0.08f
        f[15] = 0x3a03126fu; // 0.0005f
         if (call.callGuest(8, kSmoothEasyIn, kEased)) return;
    eased:
        sdata->overloadScaleValue = easedScale;
    }
    else
    {
    drop:
        sdata->overloadScaleValue = frameLoad;
    }
done:
    return finish();
}
TMB_RESUMES(0x1f67f0, 0x1f6800u, 0x1f6844u, 0x1f684cu, 0x1f6850u);
TMB_PORT_ORIGINAL(0x1f67f0);
// unsigned int timerGetCurTics(void): the time in timer-0 tics: totalTics (the tics summed at each frame) plus
// T0_COUNT (0x10000000, the EE's timer 0 counter, read through the device path), in v0. v1 keeps the register's
// address.
TMB_ROUTINE(0x1f6a28, "timerGetCurTics__Fv", leaf, none)
{
    enum
    {
        v0 = 2, count = 3, a0 = 4
    };
    const RegVar countNow{call, v0}; // v0, role 1
    call.leave(count, 0x10000000);
    call.leave(a0, sdata->totalTics);
    countNow = tmb::decomp::lifted::ld<uint32_t>(call, call.reg(count)); // T0_COUNT
    call.leave(v0, call.reg(a0) + countNow);
    return;
}

// void timerInit(int refreshRate): resets the frame timer: fieldsLastFrame = 1, updateRate = 60, totalTics,
// lastFrameTics, begFrameTics, endFrameTics, fieldCount, oldFieldCount and overloadScaleValue = 0, lastFrameHZ = hz;
// timerSetMinUpdateRate(hz); then starts timer 0: T0_MODE (0x10000010) = 0x82 (CLKS = bus clock / 256, CUE: counting
// on) and T0_COUNT (0x10000000) = 0. The frame (16 bytes: ra at +0) is opened by hand as the original orders it.
TMB_ROUTINE(0x1f6788, "timerInit__Fi", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTimerSetMinUpdateRate = 0x1f6a68, kRateSet = 0x1f67c8
    };
    const RegVar t0Mode{call, v0}; // v0, role 3
    const RegVar modeBits{call, a0}; // a0, role 2
    const RegVar refreshRate{call, a1}; // a1, role 1
    switch (call.from)
    {
    case 0:
        break;
    case kRateSet:
        goto rateSet;
    default:
        return;
    }
    refreshRate.setFull(call.reg64(a0));
    call.leave(sp, call.sp() - 0x10);
    {
        as<TimerInitFrame>(call.sp())->savedRa = call.reg64(ra);
        sdata->fieldsLastFrame = 1u;
        sdata->updateRate = 0x3cu;
        sdata->totalTics = 0;
        sdata->lastFrameTics = 0;
        sdata->begFrameTics = 0;
        sdata->endFrameTics = 0;
        sdata->fieldCount = 0;
        sdata->oldFieldCount = 0;
        sdata->overloadScaleValue = 0;
        sdata->lastFrameHZ = refreshRate;
        call.leave(v0, 1);
        call.leave(v1, 0x3c);
    }
    if (call.callGuest(8, kTimerSetMinUpdateRate, kRateSet)) return;
rateSet:
    {
        t0Mode.setFull(0x10000010ull);
        call.leave(v1, 0x10000000);
        modeBits = 0x82;
    }
    tmb::decomp::lifted::st<uint32_t>(call, t0Mode, modeBits); // T0_MODE
    call.leave64(ra, as<TimerInitFrame>(call.sp())->savedRa);
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v1), 0); // T0_COUNT
    call.leave(sp, call.sp() + 0x10);
    return;
}
TMB_RESUMES(0x1f6788, 0x1f67c8u);

// void timerWaitForMinUpdateRate(uint32_t *vsyncOdd): ends a frame. fieldsLastFrame = fieldCount - oldFieldCount
// (the vsync fields this frame took, at least 1 and at most 15; oldFieldCount = fieldCount), lastFrameHZ = updateRate
// / fieldsLastFrame (at least 1). While lastFrameHZ > minUpdateRate (up to 16 times, s0 counting down from 15) it waits
// a field: sceGsSyncV(0) (with vsyncOdd, *vsyncOdd = the field it returned is even: result < 1), fieldsLastFrame + 1,
// lastFrameHZ = updateRate / fieldsLastFrame. Then totalTics += T0_COUNT (0x10000000) and T0_COUNT = 0 (both through
// the device path), begFrameTics = timerGetCurTics(). Each divide by zero traps as the original's (break 7) before the
// divide. Frame 0x30: s0 at +0, s1 +0x10, ra +0x20, saved by hand where the original saves them. s1 = vsyncOdd.
TMB_ROUTINE(0x1f6918, "timerWaitForMinUpdateRate__FPUi", calls, none)
{
    uint32_t fieldCount;
    uint32_t oldFieldCount;
    uint64_t lo;
    uint32_t fieldsLastFrame2;
    uint32_t updateRate;
    uint64_t lo2;
    uint32_t fieldsBelow16;
    uint32_t hzAboveMin;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, waitsLeft = 16, vsyncOdd = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kTimerGetCurTics = 0x1f6a28, kSceGsSyncV = 0x203b80, kSyncedOdd = 0x1f69b4, kSynced = 0x1f69c8, kHaveTics = 0x1f6a10, kWaitLoop = 0x1f6990, kFieldsClamped = 0x1f6950, kDivideRate = 0x1f696c, kRateDivide = 0x1f6974, kSyncPlain = 0x1f69c0, kRateRecomputed = 0x1f69e8, kAddTics = 0x1f69f8
    };
    const RegVar syncField{call, v0}; // v0, role 6
    const RegVar curTics{call, v0}; // v0, role 14
    const RegVar fieldsElapsed{call, v1}; // v1, role 2
    const RegVar ticsTotal{call, v1}; // v1, role 13
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint8_t *const rdram = call.ram;
    [[maybe_unused]] Runtime *const rt = call.rt;
    switch (call.from)
    {
    case 0:
        break;
    case kFieldsClamped:
        goto fieldsClamped;
    case kDivideRate:
        goto divideRate;
    case kRateDivide:
        goto rateDivide;
    case kWaitLoop:
        goto waitLoop;
    case kSyncedOdd:
        goto syncedOdd;
    case kSyncPlain:
        goto syncPlain;
    case kSynced:
        goto synced;
    case kRateRecomputed:
        goto rateRecomputed;
    case kAddTics:
        goto addTics;
    case kHaveTics:
        goto haveTics;
    default:
        return;
    }
    fieldCount = sdata->fieldCount;
    call.leave(v1, fieldCount);
    call.leave(sp, call.sp() - 0x30);
    oldFieldCount = sdata->oldFieldCount;
    call.leave(v0, oldFieldCount);
    sdata->oldFieldCount = fieldCount;
    as<TimerWaitForMinUpdateRateFrame>(call.sp())->savedS1 = call.reg64(vsyncOdd);
    fieldsElapsed = fieldCount - oldFieldCount;
    as<TimerWaitForMinUpdateRateFrame>(call.sp())->savedS0 = call.reg64(waitsLeft);
    call.move(vsyncOdd, a0);
    as<TimerWaitForMinUpdateRateFrame>(call.sp())->savedRa = call.reg64(ra);
    call.leave(waitsLeft, 0xf);
    sdata->fieldsLastFrame = fieldsElapsed;
    if (static_cast<int64_t>(fieldsElapsed.full()) <= 0)
    {
        sdata->fieldsLastFrame = 1u;
    }
fieldsClamped:
    {
        const uint32_t fieldsLastFrame = sdata->fieldsLastFrame;
        fieldsBelow16 = static_cast<int64_t>(wide(fieldsLastFrame)) < 16;
        call.leave(v1, fieldsLastFrame);
    }
    {
        const bool c = wide(fieldsBelow16) != 0;
        call.leave(v0, sdata->updateRate);
        if (!c)
        {
            sdata->fieldsLastFrame = call.reg(waitsLeft);
            call.leave(v1, 0xf);
            call.leave(v0, sdata->updateRate);
        }
    }
divideRate:
    if (call.reg64(v1) == 0)
    {
        ctx->pc = 0x1f6970;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
rateDivide:
    bozo::div(ctx->hi, ctx->lo, call.reg(v0), call.reg(v1));
    lo = ctx->lo;
    call.leave64(v0, lo);
    sdata->lastFrameHZ = static_cast<uint32_t>(lo);
    if (static_cast<int64_t>(lo) <= 0)
    {
        sdata->lastFrameHZ = 1u;
    }
waitLoop:
    {
        const uint32_t lastFrameHZ = sdata->lastFrameHZ;
        const uint32_t minUpdateRate = sdata->minUpdateRate;
        hzAboveMin = static_cast<int64_t>(wide(minUpdateRate)) < static_cast<int64_t>(wide(lastFrameHZ));
        call.leave(v1, lastFrameHZ);
    }
    {
        const bool c = wide(hzAboveMin) == 0;
        call.leave(v0, 0x10000000);
        if (c)
            goto addTics;
    }
    if (call.reg64(vsyncOdd) != 0)
    {
        if (call.callGuest(8, kSceGsSyncV, kSyncedOdd, {argIn(a0, 0)})) return;
    syncedOdd:
        call.leave(v0, syncField.full() < 0x1ull);
        call.write<uint32_t>(call.reg(vsyncOdd), call.reg(v0));
    }
    else
    {
    syncPlain:
        if (call.callGuest(8, kSceGsSyncV, kSynced, {argIn(a0, 0)})) return;
    }
synced:
    fieldsLastFrame2 = sdata->fieldsLastFrame;
    call.leave(v0, fieldsLastFrame2);
    call.leave(waitsLeft, call.reg(waitsLeft) - 0x1);
    updateRate = sdata->updateRate;
    call.leave(v1, updateRate);
    call.leave(v0, fieldsLastFrame2 + 1);
    bozo::div(ctx->hi, ctx->lo, updateRate, call.reg(v0));
    sdata->fieldsLastFrame = call.reg(v0);
    if (call.reg64(v0) == 0)
    {
        ctx->pc = 0x1f69e4;
        bozo_break(call.ram, call.ctx, call.rt, 0x7);
    }
rateRecomputed:
    lo2 = ctx->lo;
    call.leave64(v1, lo2);
    sdata->lastFrameHZ = static_cast<uint32_t>(lo2);
    if (static_cast<int64_t>(call.reg64(waitsLeft)) >= 0) { if (call.checkpoint(32, kWaitLoop)) { return; } goto waitLoop; }
    call.leave(v0, 0x10000000);
addTics:
    call.leave(v1, sdata->totalTics);
    call.leave(a0, tmb::decomp::lifted::ld<uint32_t>(call, call.reg(v0)));
    tmb::decomp::lifted::st<uint32_t>(call, call.reg(v0), 0);
    ticsTotal = call.reg(v1) + call.reg(a0);
    sdata->totalTics = ticsTotal;
    if (call.callGuest(8, kTimerGetCurTics, kHaveTics)) return;
haveTics:
    call.leave64(ra, as<TimerWaitForMinUpdateRateFrame>(call.sp())->savedRa);
    call.leave64(vsyncOdd, as<TimerWaitForMinUpdateRateFrame>(call.sp())->savedS1);
    call.leave64(waitsLeft, as<TimerWaitForMinUpdateRateFrame>(call.sp())->savedS0);
    sdata->begFrameTics = curTics;
    call.leave(sp, call.sp() + 0x30);
    return;
}
TMB_RESUMES(0x1f6918, 0x1f6950u, 0x1f696cu, 0x1f6974u, 0x1f6990u, 0x1f69b4u, 0x1f69c0u, 0x1f69c8u, 0x1f69e8u, 0x1f69f8u, 0x1f6a10u);
TMB_WAITS(0x1f6918);
// int timer1Handler(unsigned int *woke): the timer interrupt's handler. The ticks since the last call are read from
// T0_COUNT (timer 0's counter, 0x10000000) and the counter cleared (0); totalTics += them. sceGsSyncV(0) (the field
// the GS shows); with woke given, *woke = (that field == 0). fieldCount += one per 0x2593 (9619) ticks, at most 16
// (s1 counts 15 down to -1). Returns 1. s0 the ticks, s1 the rounds left, s2 woke.
TMB_ROUTINE(0x1f6888, "timer1Handler__FPUi", calls, none)
{
    enum : uint32_t
    {
        kTicksPerField = 0x2593,
        kMaxFields = 0xf,
    };
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kT0Count = 0x10000000, kSceGsSyncV = 0x203b80, kGotField = 0x1f68c8, kCount = 0x1f68dc, kField = 0x1f68e0, kNoWoke = 0x1f68d4, kDone = 0x1f68f4
    };
    const RegVar ticsTotal{call, v0}; // v0, role 4
    const RegVar syncField{call, v0}; // v0, role 5
    const RegVar ticksLeft{call, s0}; // s0, role 1,2
    const RegVar fieldsLeft{call, s1}; // s1, role 1,2
    const RegVar fieldCounter{call, s2}; // s2, role 1
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kGotField:
        goto gotField;
    case kNoWoke:
        goto noWoke;
    case kCount:
        goto count;
    case kField:
        goto field;
    case kDone:
        goto done;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {ra, 0x30}, {s0, 0}});
    call.leave(v1, 0x10000000);
    fieldCounter.setFull(call.reg64(a0));
    fieldsLeft = kMaxFields;
    call.leave(v0, sdata->totalTics);
    ticksLeft = tmb::decomp::lifted::ld<uint32_t>(call, kT0Count);
    tmb::decomp::lifted::st<uint32_t>(call, kT0Count, 0);
    ticsTotal = call.reg(v0) + ticksLeft;
    sdata->totalTics = ticsTotal;
    if (fieldCounter.full() != 0)
    {
        if (call.callGuest(8, kSceGsSyncV, kGotField, {argIn(a0, 0)})) return;
    gotField:
        call.leave(v0, syncField.full() < 0x1ull);
        as<IntCell>(fieldCounter)->value = call.reg(v0);
    }
    else
    {
    noWoke:
        if (call.callGuest(8, kSceGsSyncV, kCount, {argIn(a0, 0)})) return;
    }
count:
    call.leave(v0, sdata->fieldCount);
field:
    fieldsLeft = fieldsLeft - 0x1;
    if (static_cast<int64_t>(ticksLeft.full()) > 0)
    {
        call.leave(v0, call.reg(v0) + 1);
        ticksLeft = ticksLeft - kTicksPerField;
        if (static_cast<int64_t>(fieldsLeft.full()) >= 0)
        {
            if (call.checkpoint(32, kField)) return;
            goto field;
        }
    }
done:
    sdata->fieldCount = call.reg(v0);
    call.leave(v0, 1);
    return finish();
}
TMB_RESUMES(0x1f6888, 0x1f68c8u, 0x1f68d4u, 0x1f68dcu, 0x1f68e0u, 0x1f68f4u);
TMB_PORT_ORIGINAL(0x1f6888);
TMB_WAITS(0x1f6888);
