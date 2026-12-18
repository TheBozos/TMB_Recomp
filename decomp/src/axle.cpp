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
