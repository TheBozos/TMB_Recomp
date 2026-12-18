// TMB decompilation: axle. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Vehicle::axlePauseAll(void): the vehicle's three axle animations paused (animationPause on its handle in
// axleTurning, axleAirborne and axleLanding, 0xc bytes each by the vehicle's index +0x20a4; the last jumped to).
// s0 this, s1 0xc.
TMB_ROUTINE(0x10e4d8, "axlePauseAll__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kAnimationPause = 0x1be190, kTurningPaused = 0x10e508, kAirbornePaused = 0x10e520
    };
    const auto handle = [&](uint32_t table) {
        const uint32_t index = call.read<uint32_t>(call.reg(s0) + 0x20a4);
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, index, call.reg(s1)));
        return call.reg(v0) + table;
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 0xc);
        call.move(s0, a0);
        call.leave(a0, handle(sym::axleTurning));
        if (call.callGuest(8, kAnimationPause, kTurningPaused))
            return;
        [[fallthrough]];
    case kTurningPaused:
        call.leave(a0, handle(sym::axleAirborne));
        if (call.callGuest(8, kAnimationPause, kAirbornePaused))
            return;
        [[fallthrough]];
    case kAirbornePaused:
    {
        const uint32_t landing = handle(sym::axleLanding);
        call.close64(0x30, {{ra, 0x20}, {s0, 0}, {s1, 0x10}});
        call.leave(a0, landing);
        call.jumpGuest(kAnimationPause);
        break;
    }
    default:
        break;
    }
}
TMB_RESUMES(0x10e4d8, 0x10e508u, 0x10e520u);
TMB_WAITS(0x10e4d8);

// void Vehicle::axleForceAirborne(void): unless the vehicle's landing animation (axleLanding, 0xc bytes each by the
// index +0x20a4) is running (animationIsRunning): when its airborne one (axleAirborne) is not running either, all are
// paused (axlePauseAll) and the airborne one started (animationStart(handle, true)); the vehicle's axleState entry
// is then 1. s0 this, s1 0xc, s2 axleAirborne.
TMB_ROUTINE(0x10e548, "axleForceAirborne__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kIsRunning = 0x1be660, kPauseAll = 0x10e4d8, kStart = 0x1bde30, kLandingAsked = 0x10e57c,
        kAirborneAsked = 0x10e59c, kPaused = 0x10e5ac, kStarted = 0x10e5c0, kSetState = 0x10e5c4, kEnd = 0x10e5e0
    };
    const auto index = [&] { return call.read<uint32_t>(call.reg(s0) + 0x20a4); };
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}});
        call.leave(s1, 0xc);
        call.move(s0, a0);
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, index(), call.reg(s1)));
        call.leave(a0, call.reg(v0) + sym::axleLanding);
        if (call.callGuest(8, kIsRunning, kLandingAsked))
            return;
        [[fallthrough]];
    case kLandingAsked:
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
        if (call.reg64(v0) != 0)
            return finish();
        call.leave(v0, 0x500000);
        call.leave(s2, sym::axleAirborne);
        call.leave64(a0, bozo::mult(call.ctx->hi, call.ctx->lo, index(), call.reg(s1)));
        call.leave(a0, call.reg(a0) + call.reg(s2));
        if (call.callGuest(8, kIsRunning, kAirborneAsked))
            return;
        [[fallthrough]];
    case kAirborneAsked:
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, index());
            goto setState;
        }
        call.move(a0, s0);
        if (call.callGuest(8, kPauseAll, kPaused))
            return;
        [[fallthrough]];
    case kPaused:
        call.leave(a0, index());
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(a0), call.reg(s1)));
        call.leave(a0, call.reg(v0) + call.reg(s2));
        if (call.callGuest(8, kStart, kStarted))
            return;
        [[fallthrough]];
    case kStarted:
        call.leave(v0, index());
        [[fallthrough]];
    case kSetState:
    setState:
        call.leave(v1, sym::axleState);
        call.leave(a0, 1);
        call.leave(v0, (call.reg(v0) << 2) + sym::axleState);
        call.write<uint32_t>(call.reg(v0), 1);
        call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
        return finish();
    case kEnd:
        return finish();
    default:
        break;
    }
}
TMB_RESUMES(0x10e548, 0x10e57cu, 0x10e59cu, 0x10e5acu, 0x10e5c0u, 0x10e5c4u, 0x10e5e0u);
TMB_WAITS(0x10e548);

// void Vehicle::axleSetLandingSpeed(void): the landing animation's (axleLanding, 0xc bytes each by the index +0x20a4)
// speed set (animationSetSpeed, jumped to) to the vehicle's axleFallTime entry times the double at 0x4e4bf8 (fptodp,
// dpmul, dptofp), held to 1.0 to 3.0. s0 the index.
TMB_ROUTINE(0x10e828, "axleSetLandingSpeed__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFpToDp = 0x219b38, kDpMul = 0x218018, kDpToFp = 0x2187e8, kSetSpeed = 0x1be2e0, kWidened = 0x10e850,
        kScaled = 0x10e860, kNarrowed = 0x10e868, kHeld = 0x10e8a4, kSet = 0x10e8a8
    };
    constexpr uint32_t kScale = 0x4e4bf8, kOne = 0x3f800000, kThree = 0x40400000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v1, sym::axleFallTime);
        call.leave(s0, call.read<uint32_t>(call.reg(a0) + 0x20a4));
        call.leave(v0, (call.reg(s0) << 2) + sym::axleFallTime);
        f[12] = call.read<uint32_t>(call.reg(v0));
        if (call.callGuest(8, kFpToDp, kWidened))
            return;
        [[fallthrough]];
    case kWidened:
        call.leave(at, 0x4e0000);
        call.leave64(a1, call.read<uint64_t>(kScale));
        call.move(a0, v0);
        if (call.callGuest(8, kDpMul, kScaled))
            return;
        [[fallthrough]];
    case kScaled:
        call.move(a0, v0);
        if (call.callGuest(8, kDpToFp, kNarrowed))
            return;
        [[fallthrough]];
    case kNarrowed:
        call.leave(at, kOne);
        f[1] = kOne;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
        if (bozo::fcond(ctx))
            f[0] = f[1];
        else
        {
            call.leave(at, kThree);
            f[1] = kThree;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
            if (bozo::fcond(ctx))
                f[0] = f[1];
        }
        [[fallthrough]];
    case kHeld:
        call.leave(v0, 0xc);
        [[fallthrough]];
    case kSet:
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
        call.leave(a0, call.reg(v0) + sym::axleLanding);
        f[12] = f[0];
        call.close64(0x20, {{ra, 0x10}, {s0, 0}});
        call.jumpGuest(kSetSpeed);
        break;
    default:
        break;
    }
}
TMB_RESUMES(0x10e828, 0x10e850u, 0x10e860u, 0x10e868u, 0x10e8a4u, 0x10e8a8u);
// void Vehicle::axleCheckAirborneStart(void): Axel's (car slot +0x20a4) jump animation starts here. With neither
// its landing nor its airborne animation running (axleLanding / axleAirborne, 12 bytes per slot), the height over the
// ground (hdHatTest at +0x1d0) plus +0x394 above 3, or the air time +0x1be0 above 20, pauses all its animations
// (axlePauseAll), starts the airborne one and sets axleState[slot] = 1; an airborne animation already running only
// sets the state.
// s0 this, s1 12, s2 axleAirborne.
TMB_ROUTINE(0x10e5f8, "axleCheckAirborneStart__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxlePauseAll = 0x10e4d8, kAnimationStart = 0x1bde30, kAnimationIsRunning = 0x1be660, kHdHatTest = 0x1cec90, kAfterAnimationIsRunning1 = 0x10e62c, kAfterAnimationIsRunning2 = 0x10e64c, kAfterHdHatTest = 0x10e664, kAfterAxlePauseAll = 0x10e6a8, kAfterAnimationStart = 0x10e6bc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterHdHatTest:
        goto afterHdHatTest;
    case kAfterAxlePauseAll:
        goto afterAxlePauseAll;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x40}, {s2, 0x30}});
    call.leave(s1, 0xc);
    call.move(s0, a0);
    call.leave(a0, 0x500000);
    call.leave(a0, call.reg(a0) - 0x3ef8);
    // axleLanding;
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(v0, 0x500000);
    call.leave(s2, call.reg(v0) - 0x3f70);
    // axleAirborne;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(a0) + call.reg(s2));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
        goto setAirborne;
    }
    call.leave(a0, call.reg(s0) + 0x1d0);
    call.move(a1, sp);
    call.leave(a2, 0);
    if (call.callGuest(8, kHdHatTest, kAfterHdHatTest)) return;
afterHdHatTest:
    f[1] = call.read<uint32_t>(call.reg(s0) + 0x1be0);
    call.leave(at, 0x41a00000); // 20.0f
    f[2] = call.reg(at);
    f[3] = call.read<uint32_t>(call.reg(s0) + 0x394);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
    f[1] = bozo::fadd(ctx, f[0], f[3]);
    if (bozo::fcond(ctx))
        goto takeOff;
    call.leave(at, 0x40400000); // 3.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (!bozo::fcond(ctx))
        goto done;
takeOff:
    call.move(a0, s0);
    if (call.callGuest(8, kAxlePauseAll, kAfterAxlePauseAll)) return;
afterAxlePauseAll:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(a1, 1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(s2));
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart)) return;
afterAnimationStart:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
setAirborne:
    call.leave(v1, 0x500000);
    call.leave(v1, call.reg(v1) - 0x3e30);
    // axleState;
    call.leave(a0, 1);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0), call.reg(a0));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
done:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s0, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10e5f8, 0x10e62cu, 0x10e64cu, 0x10e664u, 0x10e6a8u, 0x10e6bcu);
TMB_WAITS(0x10e5f8);

// void Vehicle::axleForceLanding(void): makes Axel land. With the airborne animation running: past frame 20 it
// pauses all, sets the landing speed (axleSetLandingSpeed) and starts the landing animation; before that, a
// forward-playing airborne animation (animationGetDirection) is played back in reverse. Without it, unless the
// landing animation runs: pause all, landing speed, start landing. Ends with axleState[slot] = 2.
// s0 this, s1 12, s2 the animation table.
TMB_ROUTINE(0x10e6f0, "axleForceLanding__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxlePauseAll = 0x10e4d8, kAxleSetLandingSpeed = 0x10e828, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationGetCurrentFrame = 0x1be048, kAnimationGetDirection = 0x1be5f0, kAnimationIsRunning = 0x1be660, kAfterAnimationIsRunning1 = 0x10e724, kAfterAnimationGetCurrentFrame = 0x10e738, kAfterAxlePauseAll1 = 0x10e75c, kAfterAxleSetLandingSpeed1 = 0x10e764, kAfterAnimationStart1 = 0x10e780, kAfterAnimationGetDirection = 0x10e794, kAfterAnimationStartReverse = 0x10e7ac, kAfterAnimationIsRunning2 = 0x10e7c8, kAfterAxlePauseAll2 = 0x10e7d8, kAfterAxleSetLandingSpeed2 = 0x10e7e0, kAfterAnimationStart2 = 0x10e7f4
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterAnimationGetCurrentFrame:
        goto afterAnimationGetCurrentFrame;
    case kAfterAxlePauseAll1:
        goto afterAxlePauseAll1;
    case kAfterAxleSetLandingSpeed1:
        goto afterAxleSetLandingSpeed1;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterAnimationGetDirection:
        goto afterAnimationGetDirection;
    case kAfterAnimationStartReverse:
        goto afterAnimationStartReverse;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterAxlePauseAll2:
        goto afterAxlePauseAll2;
    case kAfterAxleSetLandingSpeed2:
        goto afterAxleSetLandingSpeed2;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.leave(v0, 0x500000);
    call.leave(s2, call.reg(v0) - 0x3f70);
    // axleAirborne;
    call.leave(s1, 0xc);
    call.move(s0, a0);
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(a0) + call.reg(s2));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    if (call.reg64(v0) == 0)
        goto notAirborne;
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(s2));
    if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame)) return;
afterAnimationGetCurrentFrame:
    call.leave(at, 0x41a00000); // 20.0f
    f[1] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[1], f[0]));
    if (!bozo::fcond(ctx))
    {
        call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
        goto notPastFrame;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAxlePauseAll, kAfterAxlePauseAll1)) return;
afterAxlePauseAll1:
    call.move(a0, s0);
    if (call.callGuest(8, kAxleSetLandingSpeed, kAfterAxleSetLandingSpeed1)) return;
afterAxleSetLandingSpeed1:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(a0, 0x500000);
    call.leave(a0, call.reg(a0) - 0x3ef8);
    // axleLanding;
    call.leave(a1, 1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(a0));
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1)) return;
afterAnimationStart1:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    goto setLanding;
notPastFrame:
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(s2));
    if (call.callGuest(8, kAnimationGetDirection, kAfterAnimationGetDirection)) return;
afterAnimationGetDirection:
    call.leave(a1, 0);
    if (call.reg64(v0) == 0)
        goto afterAnimationStart2;
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(s2));
    if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse)) return;
afterAnimationStartReverse:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    goto setLanding;
notAirborne:
    call.leave(v0, 0x500000);
    call.leave(s2, call.reg(v0) - 0x3ef8);
    // axleLanding;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(a0) + call.reg(s2));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    if (call.reg64(v0) != 0)
    {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
        goto setLanding;
    }
    call.move(a0, s0);
    if (call.callGuest(8, kAxlePauseAll, kAfterAxlePauseAll2)) return;
afterAxlePauseAll2:
    call.move(a0, s0);
    if (call.callGuest(8, kAxleSetLandingSpeed, kAfterAxleSetLandingSpeed2)) return;
afterAxleSetLandingSpeed2:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(a1, 1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
    call.leave(a0, call.reg(v0) + call.reg(s2));
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2)) return;
afterAnimationStart2:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
setLanding:
    call.leave(v1, 0x500000);
    call.leave(v1, call.reg(v1) - 0x3e30);
    // axleState;
    call.leave(a0, 2);
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0), call.reg(a0));
    return finish();
}
TMB_RESUMES(0x10e6f0, 0x10e724u, 0x10e738u, 0x10e75cu, 0x10e764u, 0x10e780u, 0x10e794u, 0x10e7acu, 0x10e7c8u, 0x10e7d8u, 0x10e7e0u, 0x10e7f4u);
TMB_WAITS(0x10e6f0);

// void Vehicle::axleInit(void): resets Axel's slot (+0x20a4): axleState = 0, axleHeading = 0.5, axleFallTime = 0,
// then gets the three animations (animationGetHandle(table + 12 * slot, 0x166, 0, id)): turning (0x1a: speed 0.1, set
// to 50%, paused), airborne (0x1b: speed 1, paused) and landing (0x1c: speed 2, paused, the last by a tail call);
// a handle left 0 skips its setup.
// s0 this, s2 12, s1 the table, f20 0.5.
TMB_ROUTINE(0x10e0d0, "axleInit__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetHandle = 0x1bdc20, kAnimationSetToPercent = 0x1be078, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kAfterAnimationGetHandle1 = 0x10e154, kAfterAnimationSetSpeed1 = 0x10e178, kAfterAnimationSetToPercent = 0x10e18c, kAfterAnimationPause1 = 0x10e19c, kAfterAnimationGetHandle2 = 0x10e1bc, kAfterAnimationSetSpeed2 = 0x10e1e4, kAfterAnimationPause2 = 0x10e1f4, kAfterAnimationGetHandle3 = 0x10e214, kAfterAnimationSetSpeed3 = 0x10e23c
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationSetSpeed1:
        goto afterAnimationSetSpeed1;
    case kAfterAnimationSetToPercent:
        goto afterAnimationSetToPercent;
    case kAfterAnimationPause1:
        goto afterAnimationPause1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationSetSpeed2:
        goto afterAnimationSetSpeed2;
    case kAfterAnimationPause2:
        goto afterAnimationPause2;
    case kAfterAnimationGetHandle3:
        goto afterAnimationGetHandle3;
    case kAfterAnimationSetSpeed3:
        goto afterAnimationSetSpeed3;
    default:
        return;
    }
    call.open64(0x50, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    call.leave(v0, 0x500000);
    call.leave(v0, call.reg(v0) - 0x3e30);
    // axleState;
    call.leave(s2, 0xc);
    call.leave(a3, 0x500000);
    call.write<uint32_t>(call.sp() + 0x40, f[20]);
    call.move(s0, a0);
    call.leave(a0, 0x500000);
    call.leave(a0, call.reg(a0) - 0x3e80);
    // axleHeading;
    call.leave(at, 0x3f000000); // 0.5f
    f[20] = call.reg(at);
    call.leave(v1, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(a3, call.reg(a3) - 0x3e58);
    // axleFallTime;
    call.leave(a1, 0x166);
    call.leave(v1, call.reg(v1) << 2);
    call.leave(v0, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(v1, call.reg(v1) + call.reg(a0));
    call.leave(v0, 0x500000);
    call.write<uint32_t>(call.reg(v1), f[20]);
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave(s1, call.reg(v0) - 0x3fe8);
    // axleTurning;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s2)));
    call.leave(v0, call.reg(a2) << 2);
    call.leave(v0, call.reg(v0) + call.reg(a3));
    call.write<uint32_t>(call.reg(v0), 0);
    call.leave(a3, 0x1a);
    call.leave(a0, call.reg(a0) + call.reg(s1));
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s2)));
    call.leave(a0, call.reg(v0) + call.reg(s1));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s2)));
        goto airborne;
    }
    f[12] = call.read<uint32_t>(0x4f73cc); // 0.1f
     if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed1)) return;
afterAnimationSetSpeed1:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    f[12] = f[20];
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s2)));
    call.leave(a0, call.reg(v0) + call.reg(s1));
    if (call.callGuest(8, kAnimationSetToPercent, kAfterAnimationSetToPercent)) return;
afterAnimationSetToPercent:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s2)));
    call.leave(a0, call.reg(v0) + call.reg(s1));
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause1)) return;
afterAnimationPause1:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s2)));
airborne:
    call.leave(v0, 0x500000);
    call.leave(s1, call.reg(v0) - 0x3f70);
    // axleAirborne;
    call.leave(a1, 0x166);
    call.leave(a3, 0x1b);
    call.leave(a0, call.reg(a0) + call.reg(s1));
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
afterAnimationGetHandle2:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s2)));
    call.leave(a0, call.reg(v0) + call.reg(s1));
    call.leave(v0, call.read<uint32_t>(call.reg(a0)));
    if (call.reg64(v0) == 0)
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s2)));
        goto landing;
    }
    call.leave(at, 0x3f800000); // 1.0f
    f[12] = call.reg(at);
     if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed2)) return;
afterAnimationSetSpeed2:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s2)));
    call.leave(a0, call.reg(v0) + call.reg(s1));
    if (call.callGuest(8, kAnimationPause, kAfterAnimationPause2)) return;
afterAnimationPause2:
    call.leave(a2, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s2)));
landing:
    call.leave(v0, 0x500000);
    call.leave(s1, call.reg(v0) - 0x3ef8);
    // axleLanding;
    call.leave(a1, 0x166);
    call.leave(a3, 0x1c);
    call.leave(a0, call.reg(a0) + call.reg(s1));
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3)) return;
afterAnimationGetHandle3:
    call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(s2)));
    call.leave(a0, call.reg(v1) + call.reg(s1));
    call.leave(v1, call.read<uint32_t>(call.reg(a0)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v1) == 0)
        goto noLanding;
    call.leave(at, 0x40000000); // 2.0f
    f[12] = call.reg(at);
     if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed3)) return;
afterAnimationSetSpeed3:
    call.leave(a0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x30));
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s2)));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(a0, call.reg(v0) + call.reg(s1));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave(sp, call.sp() + 0x50);
    call.jumpGuest(kAnimationPause);
    return;
noLanding:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    f[20] = call.read<uint32_t>(call.sp() + 0x40);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10e0d0, 0x10e154u, 0x10e178u, 0x10e18cu, 0x10e19cu, 0x10e1bcu, 0x10e1e4u, 0x10e1f4u, 0x10e214u, 0x10e23cu);
TMB_WAITS(0x10e0d0);

// void Vehicle::axleUpdate(void): per frame for Axel, unless dead (+0x23bc) or +0x2200 set. With the turning animation
// loaded: on the ground (+0x1ef8 0) and neither landing nor airborne running, the heading eases (smoothEasyIn 0.08,
// 0.003) toward 1 - (steer +0x2dc clamped to [-1, 1] + 1) / 2 (at most 0.98) and the turning animation is set to that
// percent; otherwise the heading is reset to 0.5. Then, with the airborne and landing animations loaded: in the air
// (+0x1ef8 set) a car not airborne yet (axleState != 1) is forced airborne (byte +0x47e set) or checked
// (axleCheckAirborneStart), and axleFallTime = +0x1be0; on the ground an airborne Axel lands (axleForceLanding).
// s1 this, s0 12 then axleHeading, s2/s3 0x500000.
TMB_ROUTINE(0x10e280, "axleUpdate__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxleForceAirborne = 0x10e548, kAxleCheckAirborneStart = 0x10e5f8, kAxleForceLanding = 0x10e6f0, kAnimationSetToPercent = 0x1be078, kAnimationIsRunning = 0x1be660, kSmoothEasyIn = 0x1ee1c8, kAfterAnimationIsRunning1 = 0x10e2f0, kAfterAnimationIsRunning2 = 0x10e310, kAfterSmoothEasyIn = 0x10e3ac, kAfterAnimationSetToPercent = 0x10e3d4, kAfterAxleForceAirborne = 0x10e468, kAfterAxleCheckAirborneStart = 0x10e478, kAfterAxleForceLanding = 0x10e4bc
    };
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterAnimationSetToPercent:
        goto afterAnimationSetToPercent;
    case kAfterAxleForceAirborne:
        goto afterAxleForceAirborne;
    case kAfterAxleCheckAirborneStart:
        goto afterAxleCheckAirborneStart;
    case kAfterAxleForceLanding:
        goto afterAxleForceLanding;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    call.move(s1, a0);
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x23bc));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v0) != 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x2200));
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
    if (call.reg64(v0) != 0)
        goto exit;
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(s0, 0xc);
    call.leave(s2, 0x500000);
    call.leave64(a1, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(s0)));
    call.leave(v0, call.reg(s2) - 0x3fe8);
    // axleTurning;
    call.leave(v0, call.reg(a1) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(s3, 0x500000);
    if (call.reg64(v1) == 0)
        goto checkJump;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1ef8));
    call.leave(a0, 0x500000);
    if (call.reg64(v0) != 0)
        goto resetHeading;
    call.leave(a0, call.reg(a0) - 0x3ef8);
    call.leave(a0, call.reg(a1) + call.reg(a0));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
        goto resetHeadingS3;
    }
    call.leave(a0, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(s3, 0x500000);
    call.leave(v0, call.reg(s3) - 0x3f70);
    // axleAirborne;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s0)));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    if (call.reg64(v0) != 0)
    {
        call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
        goto resetHeading;
    }
    f[13] = call.read<uint32_t>(call.reg(s1) + 0x2dc);
    call.leave(at, 0x3f800000); // 1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[13]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[0];
        goto steerClamped;
    }
    call.leave(at, 0xbf800000); // -1.0f
    f[0] = call.reg(at);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[13], f[0]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[0];
        goto steerClamped;
    }
steerClamped:
    call.leave(at, 0x3f800000); // 1.0f
    f[1] = call.reg(at);
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    f[13] = bozo::fadd(ctx, f[13], f[1]);
    f[2] = call.read<uint32_t>(0x4f73d0); // 0.98f
    f[13] = bozo::fmul(ctx, f[13], f[0]);
    f[13] = bozo::fsub(ctx, f[1], f[13]);
    bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[13]));
    if (bozo::fcond(ctx))
    {
        f[13] = f[2];
        goto easeHeading;
    }
easeHeading:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(s0, 0x500000);
    call.leave(s0, call.reg(s0) - 0x3e80);
    // axleHeading;
    f[14] = call.read<uint32_t>(0x4f73d4); // 0.08f
    call.leave(v0, call.reg(v0) << 2);
    f[15] = call.read<uint32_t>(0x4f73d8); // 0.003f
    call.leave(v0, call.reg(v0) + call.reg(s0));
    f[12] = call.read<uint32_t>(call.reg(v0));
    if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
afterSmoothEasyIn:
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    call.leave(a0, 0xc);
    call.leave(v1, call.reg(s2) - 0x3fe8);
    f[12] = f[0];
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(v0), call.reg(a0)));
    call.leave(v0, call.reg(v0) << 2);
    call.leave(v0, call.reg(v0) + call.reg(s0));
    call.write<uint32_t>(call.reg(v0), f[0]);
    call.leave(a0, call.reg(a0) + call.reg(v1));
    if (call.callGuest(8, kAnimationSetToPercent, kAfterAnimationSetToPercent)) return;
afterAnimationSetToPercent:
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    goto checkJump;
resetHeadingS3:
    call.leave(s3, 0x500000);
resetHeading:
    call.leave(v0, 0x500000);
    call.leave(v1, call.reg(a2) << 2);
    call.leave(v0, call.reg(v0) - 0x3e80);
    // axleHeading;
    call.leave(at, 0x3f000000); // 0.5f
    f[0] = call.reg(at);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(v1), f[0]);
checkJump:
    call.leave(v1, 0xc);
    call.leave(v0, call.reg(s3) - 0x3f70);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a2), call.reg(v1)));
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave(v0, 0x500000);
    if (call.reg64(v1) == 0)
        goto afterAxleForceLanding;
    call.leave(v0, call.reg(v0) - 0x3ef8);
    call.leave(v0, call.reg(a0) + call.reg(v0));
    call.leave(v1, call.read<uint32_t>(call.reg(v0)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(v1) == 0)
        goto done;
    call.leave(v0, call.read<uint32_t>(call.reg(s1) + 0x1ef8));
    {
        const bool c = call.reg64(v0) == 0;
        call.leave(v0, 0x500000);
        if (c)
            goto onGround;
    }
    call.leave(v1, call.reg(a2) << 2);
    call.leave(v0, call.reg(v0) - 0x3e30);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.leave(v0, 0x500000);
    if (call.reg64(a0) == call.reg64(a1))
        goto fallTime;
    call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(call.read<uint8_t>(call.reg(s1) + 0x47e))));
    if (call.reg64(v0) == 0)
        goto checkStart;
    call.move(a0, s1);
    if (call.callGuest(8, kAxleForceAirborne, kAfterAxleForceAirborne)) return;
afterAxleForceAirborne:
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
    goto airborneSet;
checkStart:
    call.move(a0, s1);
    if (call.callGuest(8, kAxleCheckAirborneStart, kAfterAxleCheckAirborneStart)) return;
afterAxleCheckAirborneStart:
    call.leave(a2, call.read<uint32_t>(call.reg(s1) + 0x20a4));
airborneSet:
    call.leave(v0, 0x500000);
fallTime:
    call.leave(v1, call.reg(a2) << 2);
    call.leave(v0, call.reg(v0) - 0x3e58);
    f[0] = call.read<uint32_t>(call.reg(s1) + 0x1be0);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.write<uint32_t>(call.reg(v1), f[0]);
    goto afterAxleForceLanding;
onGround:
    call.leave(v1, call.reg(a2) << 2);
    call.leave(v0, call.reg(v0) - 0x3e30);
    call.leave(a1, 1);
    call.leave(v1, call.reg(v1) + call.reg(v0));
    call.leave(a0, call.read<uint32_t>(call.reg(v1)));
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
    if (call.reg64(a0) != call.reg64(a1))
        goto done;
    call.move(a0, s1);
    if (call.callGuest(8, kAxleForceLanding, kAfterAxleForceLanding)) return;
afterAxleForceLanding:
    call.leave64(ra, call.read<uint64_t>(call.sp() + 0x40));
done:
    call.leave64(s3, call.read<uint64_t>(call.sp() + 0x30));
exit:
    call.leave64(s2, call.read<uint64_t>(call.sp() + 0x20));
    call.leave64(s1, call.read<uint64_t>(call.sp() + 0x10));
    call.leave64(s0, call.read<uint64_t>(call.sp()));
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10e280, 0x10e2f0u, 0x10e310u, 0x10e3acu, 0x10e3d4u, 0x10e468u, 0x10e478u, 0x10e4bcu);
TMB_WAITS(0x10e280);
