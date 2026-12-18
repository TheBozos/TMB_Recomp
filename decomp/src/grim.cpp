// TMB decompilation: grim. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "bozo/recomp.h"

#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;

// void Vehicle::grimPauseAll(void): animationPause on the vehicle's handle (index +0x20a4, 12-byte handles) in each
// of grimHandlebar, grimAirborne and grimLanding; the last by a tail jump.
TMB_ROUTINE(0x136878, "grimPauseAll__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kAnimationPause = 0x1be190, kHandlebarPaused = 0x1368a8, kAirbornePaused = 0x1368c0
    };
    // a0 = the vehicle's handle in `handles`: v0 = its index * 12 (mult, s1 = 12).
    const auto handle = [&](uint32_t handles) {
        call.leave(v0, call.read<uint32_t>(call.reg(s0) + 0x20a4));
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, call.reg(v0), call.reg(s1)));
        call.leave(a0, call.reg(v0) + handles);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        call.leave(s1, 12);
        call.move(s0, a0);
        handle(sym::grimHandlebar);
        if (call.callGuest(8, kAnimationPause, kHandlebarPaused))
            return;
        [[fallthrough]];
    case kHandlebarPaused:
        handle(sym::grimAirborne);
        if (call.callGuest(8, kAnimationPause, kAirbornePaused))
            return;
        [[fallthrough]];
    case kAirbornePaused:
        handle(sym::grimLanding);
        call.close64(0x30, {{ra, 0x20}, {s0, 0}, {s1, 0x10}});
        call.jumpGuest(kAnimationPause);
        return;
    default:
        return;
    }
}
TMB_RESUMES(0x136878, 0x1368a8u, 0x1368c0u);
TMB_WAITS(0x136878);

// void Vehicle::grimSetLandingSpeed(void): the landing animation's speed (animationSetSpeed on the vehicle's
// grimLanding handle, by a tail jump) is the vehicle's grimFallTime (index +0x20a4) times the double at 0x4e5638
// (through the soft-float library: fptodp, dpmul, dptofp), held to 1..3. s0 keeps the index.
TMB_ROUTINE(0x136bc8, "grimSetLandingSpeed__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, ra = 31
    };
    enum : uint32_t
    {
        kFpToDp = 0x219b38, kDpMul = 0x218018, kDpToFp = 0x2187e8, kSetSpeed = 0x1be2e0,
        kWidened = 0x136bf0, kMultiplied = 0x136c00, kNarrowed = 0x136c08
    };
    constexpr uint32_t kFactor = 0x4e5638, kOne = 0x3f800000, kThree = 0x40400000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        call.leave(v1, sym::grimFallTime);
        call.leave(s0, call.read<uint32_t>(call.arg(0) + 0x20a4));
        call.leave(v0, (call.reg(s0) << 2) + call.reg(v1));
        f[12] = call.read<uint32_t>(call.reg(v0));
        if (call.callGuest(8, kFpToDp, kWidened))
            return;
        [[fallthrough]];
    case kWidened:
        call.leave(at, 0x4e0000);
        call.leave64(a1, call.read<uint64_t>(kFactor));
        call.move(a0, v0);
        if (call.callGuest(8, kDpMul, kMultiplied))
            return;
        [[fallthrough]];
    case kMultiplied:
        call.move(a0, v0);
        if (call.callGuest(8, kDpToFp, kNarrowed))
            return;
        [[fallthrough]];
    case kNarrowed:
        break;
    default:
        return;
    }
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
    call.leave(v0, 12);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(s0), call.reg(v0)));
    call.leave(a0, call.reg(v0) + sym::grimLanding);
    f[12] = f[0];
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kSetSpeed);
}
TMB_RESUMES(0x136bc8, 0x136bf0u, 0x136c00u, 0x136c08u);

// void Vehicle::grimForceAirborne(void): unless the landing or the airborne animation runs (animationIsRunning on
// the vehicle's handles, index +0x20a4, 12 bytes each), all are paused (grimPauseAll) and the airborne one started
// (animationStart(handle, true)); either way, past the landing check, the vehicle's grimState is 1. s1 = 12, s2 =
// grimAirborne.
TMB_ROUTINE(0x1368e8, "grimForceAirborne__7Vehicle", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kIsRunning = 0x1be660, kPauseAll = 0x136878, kStart = 0x1bde30,
        kLandingAsked = 0x13691c, kAirborneAsked = 0x13693c, kPaused = 0x13694c, kStarted = 0x136960
    };
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto index = [&] { return call.read<uint32_t>(call.reg(s0) + 0x20a4); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}});
        call.leave(s1, 12);
        call.move(s0, a0);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, index(), call.reg(s1)));
        call.leave(a0, call.reg(v0) + sym::grimLanding);
        if (call.callGuest(8, kIsRunning, kLandingAsked))
            return;
        [[fallthrough]];
    case kLandingAsked:
        if (call.reg64(v0) != 0)
            return finish();
        call.leave(v0, 0x500000);
        call.leave(s2, sym::grimAirborne);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, index(), call.reg(s1)));
        call.leave(a0, call.reg(a0) + call.reg(s2));
        if (call.callGuest(8, kIsRunning, kAirborneAsked))
            return;
        [[fallthrough]];
    case kAirborneAsked:
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, index());
            break;
        }
        call.move(a0, s0);
        if (call.callGuest(8, kPauseAll, kPaused))
            return;
        [[fallthrough]];
    case kPaused:
        call.leave(a0, index());
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
        call.leave(a0, call.reg(v0) + call.reg(s2));
        if (call.callGuest(8, kStart, kStarted))
            return;
        [[fallthrough]];
    case kStarted:
        call.leave(v0, index());
        break;
    default:
        return;
    }
    call.leave(v1, sym::grimState);
    call.leave(a0, 1);
    call.leave(v0, (call.reg(v0) << 2) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0), call.reg(a0));
    finish();
}
TMB_RESUMES(0x1368e8, 0x13691cu, 0x13693cu, 0x13694cu, 0x136960u);
TMB_WAITS(0x1368e8);

// void Vehicle::grimCheckAirborneStart(void): unless the landing or the airborne animation runs (the vehicle's
// handles, index +0x20a4), when +0x1be0 is over 20 or the height above the ground (hdHatTest(+0x1d0, a normal on the
// stack, 0) plus +0x394) is over 3, all are paused (grimPauseAll) and the airborne one started (animationStart(handle,
// true)); then (and when the airborne one runs) the vehicle's grimState is 1. s1 = 12, s2 = grimAirborne.
TMB_ROUTINE(0x136998, "grimCheckAirborneStart__7Vehicle", calls, none)
{
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kIsRunning = 0x1be660, kHatTest = 0x1cec90, kPauseAll = 0x136878, kStart = 0x1bde30,
        kLandingAsked = 0x1369cc, kAirborneAsked = 0x1369ec, kHeightKnown = 0x136a04, kPaused = 0x136a48,
        kStarted = 0x136a5c
    };
    constexpr uint32_t kTwenty = 0x41a00000, kThree = 0x40400000;
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    const auto index = [&] { return call.read<uint32_t>(call.reg(s0) + 0x20a4); };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x40}, {s2, 0x30}});
        call.leave(s1, 12);
        call.move(s0, a0);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, index(), call.reg(s1)));
        call.leave(a0, call.reg(v0) + sym::grimLanding);
        if (call.callGuest(8, kIsRunning, kLandingAsked))
            return;
        [[fallthrough]];
    case kLandingAsked:
        if (call.reg64(v0) != 0)
            return finish();
        call.leave(v0, 0x500000);
        call.leave(s2, sym::grimAirborne);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, index(), call.reg(s1)));
        call.leave(a0, call.reg(a0) + call.reg(s2));
        if (call.callGuest(8, kIsRunning, kAirborneAsked))
            return;
        [[fallthrough]];
    case kAirborneAsked:
        if (call.reg64(v0) != 0)
        {
            call.leave(v0, index());
            break;
        }
        call.leave(a0, call.reg(s0) + 0x1d0);
        call.move(a1, sp);
        call.leave(a2, 0);
        if (call.callGuest(8, kHatTest, kHeightKnown))
            return;
        [[fallthrough]];
    case kHeightKnown:
    {
        const uint32_t self = call.reg(s0);
        f[1] = call.read<uint32_t>(self + 0x1be0);
        call.leave(at, kTwenty);
        f[2] = kTwenty;
        f[3] = call.read<uint32_t>(self + 0x394);
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], f[1]));
        const bool high = bozo::fcond(ctx);
        f[1] = bozo::fadd(ctx, f[0], f[3]);
        if (!high)
        {
            call.leave(at, kThree);
            f[0] = kThree;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], f[1]));
            if (!bozo::fcond(ctx))
                return finish();
        }
        call.move(a0, s0);
        if (call.callGuest(8, kPauseAll, kPaused))
            return;
    }
        [[fallthrough]];
    case kPaused:
        call.leave(a0, index());
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s1)));
        call.leave(a0, call.reg(v0) + call.reg(s2));
        if (call.callGuest(8, kStart, kStarted))
            return;
        [[fallthrough]];
    case kStarted:
        call.leave(v0, index());
        break;
    default:
        return;
    }
    call.leave(v1, sym::grimState);
    call.leave(a0, 1);
    call.leave(v0, (call.reg(v0) << 2) + call.reg(v1));
    call.write<uint32_t>(call.reg(v0), call.reg(a0));
    finish();
}
TMB_RESUMES(0x136998, 0x1369ccu, 0x1369ecu, 0x136a04u, 0x136a48u, 0x136a5cu);
TMB_WAITS(0x136998);
