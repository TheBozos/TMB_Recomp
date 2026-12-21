// TMB decompilation: grim. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/GameBss.h"
#include "records/GrimAirborne.h"
#include "records/GrimHandlebar.h"
#include "records/GrimLanding.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::GrimAirborne;
using tmb::decomp::records::GrimHandlebar;
using tmb::decomp::records::GrimLanding;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::Vehicle;
#include "tmb/decomp/routine.h"
#include "frames/grim.h"
#include "bozo/recomp.h"

#include <cstdint>
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;

// void Vehicle::grimPauseAll(void): animationPause on the vehicle's handle (index +0x20a4, 12-byte handles) in each
// of grimHandlebar, grimAirborne and grimLanding; the last by a tail jump.
TMB_ROUTINE(0x136878, "grimPauseAll__7Vehicle", calls, none)
{
    uint32_t carId;
    enum
    {
        v0 = 2, a0 = 4, s0 = 16, s1 = 17, ra = 31
    };
    enum : uint32_t
    {
        kAnimationPause = 0x1be190, kHandlebarPaused = 0x1368a8, kAirbornePaused = 0x1368c0
    };
    const RegVar strideBytes{call, s1}; // s1, role 1
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    // a0 = the vehicle's handle in `handles`: v0 = its index * 12 (mult, s1 = 12).
    const auto handle = [&](uint32_t handles) {
        carId = as<Vehicle>(self)->carId;
        call.leave(v0, carId);
        call.leave64(v0, bozo::mult(call.ctx->hi, call.ctx->lo, carId, handleStride));
        call.leave(a0, call.reg(v0) + handles);
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            self = static_cast<uint32_t>(vehicleArg);
            call.leave64(s0, vehicleArg);
            strideBytes = 12;
            handleStride = strideBytes;
        }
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
    uint32_t carIdSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &landingSpeed = f[0]; // f0
    uint32_t &limit = f[1]; // f1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        {
            {
                const uint32_t fallTimeBase = sym::grimFallTime;
                const uint32_t carId = as<Vehicle>(call.arg(0))->carId;
                const uint32_t fallTimeAt = (carId << 2) + fallTimeBase;
                f[12] = element<&GameBss::grimFallTime>(fallTimeAt);
                carIdSaved = carId;
                call.leave(v0, fallTimeAt);
                call.leave(v1, fallTimeBase);
                call.leave(s0, carId);
            }
        }
        if (call.callGuest(8, kFpToDp, kWidened))
            return;
        [[fallthrough]];
    case kWidened:
        call.leave(at, 0x4e0000);
        if (call.callGuest(8, kDpMul, kMultiplied, {argIn64(a1, call.read<uint64_t>(kFactor)), argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kMultiplied:
        if (call.callGuest(8, kDpToFp, kNarrowed, {argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kNarrowed:
        break;
    default:
        return;
    }
    call.leave(at, kOne);
    limit = kOne;
    bozo::fcompare(ctx, bozo::ps2f::lt(landingSpeed, limit));
    if (bozo::fcond(ctx))
        landingSpeed = limit;
    else
    {
        call.leave(at, kThree);
        limit = kThree;
        bozo::fcompare(ctx, bozo::ps2f::lt(limit, landingSpeed));
        if (bozo::fcond(ctx))
            landingSpeed = limit;
    }
    call.leave(v0, 12);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carIdSaved, 12u));
    call.leave(a0, call.reg(v0) + sym::grimLanding);
    f[12] = landingSpeed;
    call.close64(0x20, {{ra, 0x10}, {s0, 0}});
    call.jumpGuest(kSetSpeed);
}
TMB_RESUMES(0x136bc8, 0x136bf0u, 0x136c00u, 0x136c08u);

// void Vehicle::grimForceAirborne(void): unless the landing or the airborne animation runs (animationIsRunning on the
// vehicle's handles, index +0x20a4, 12 bytes each), all are paused (grimPauseAll) and the airborne one started
// (animationStart(handle, true)); either way, past the landing check, the vehicle's grimState is 1. s1 = 12, s2 =
// grimAirborne.
TMB_ROUTINE(0x1368e8, "grimForceAirborne__7Vehicle", calls, none)
{
    uint64_t isRunning;
    uint64_t isRunningResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kIsRunning = 0x1be660, kPauseAll = 0x136878, kStart = 0x1bde30,
        kLandingAsked = 0x13691c, kAirborneAsked = 0x13693c, kPaused = 0x13694c, kStarted = 0x136960
    };
    const RegVar grimVehicle{call, s0}; // s0, role 1
    const RegVar strideBytes{call, s1}; // s1, role 1
    const RegVar airborneTable{call, s2}; // s2, role 1
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t airborneHandles = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    const auto finish = [&] { call.close64(0x40, {{ra, 0x30}, {s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    const auto index = [&] { return as<Vehicle>(self)->carId; };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            self = static_cast<uint32_t>(vehicleArg);
            grimVehicle.setFull(vehicleArg);
            strideBytes = 12;
            handleStride = strideBytes;
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, index(), handleStride));
        if (call.callGuest(8, kIsRunning, kLandingAsked, {argIn(a0, call.reg(v0) + sym::grimLanding)}))
            return;
        [[fallthrough]];
    case kLandingAsked:
        isRunning = call.reg64(v0);
        if (isRunning != 0)
            return finish();
        call.leave(v0, 0x500000);
        airborneTable = sym::grimAirborne;
        airborneHandles = airborneTable;
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, index(), handleStride));
        call.leave(a0, call.reg(a0) + airborneHandles);
        if (call.callGuest(8, kIsRunning, kAirborneAsked))
            return;
        [[fallthrough]];
    case kAirborneAsked:
        isRunningResult = call.reg64(v0);
        if (isRunningResult != 0)
        {
            call.leave(v0, index());
            break;
        }
        if (call.callGuest(8, kPauseAll, kPaused, {argIn64(a0, grimVehicle.full())}))
            return;
        [[fallthrough]];
    case kPaused:
        call.leave(a0, index());
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), handleStride));
        if (call.callGuest(8, kStart, kStarted, {argIn(a0, call.reg(v0) + airborneHandles)}))
            return;
        [[fallthrough]];
    case kStarted:
        call.leave(v0, index());
        break;
    default:
        return;
    }
    {
        const uint32_t stateBase = sym::grimState;
        const uint32_t stateAt = (call.reg(v0) << 2) + stateBase;
        element<&GameBss::grimState>(stateAt) = 1u;
        call.leave(v0, stateAt);
        call.leave(v1, stateBase);
        call.leave(a0, 1);
    }
    finish();
}
TMB_RESUMES(0x1368e8, 0x13691cu, 0x13693cu, 0x13694cu, 0x136960u);
TMB_WAITS(0x1368e8);

// void Vehicle::grimCheckAirborneStart(void): unless the landing or the airborne animation runs (the vehicle's
// handles, index +0x20a4), when +0x1be0 is over 20 or the height above the ground (hdHatTest(+0x1d0, a normal on the
// stack, 0) plus +0x394) is over 3, all are paused (grimPauseAll) and the airborne one started
// (animationStart(handle, true)); then (and when the airborne one runs) the vehicle's grimState is 1. s1 = 12, s2 =
// grimAirborne.
TMB_ROUTINE(0x136998, "grimCheckAirborneStart__7Vehicle", calls, none)
{
    uint32_t fallTime;
    uint32_t bottomZ;
    uint32_t heightAboveGround;
    uint64_t isRunning;
    uint64_t isRunningResult;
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
    const RegVar grimVehicle{call, s0}; // s0, role 1
    const RegVar strideBytes{call, s1}; // s1, role 1
    const RegVar airborneTable{call, s2}; // s2, role 1
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t airborneHandles = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicle = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &hatHeight = f[0]; // f0, role 3
    const auto finish = [&] { call.close64(0x50, {{ra, 0x40}, {s2, 0x30}, {s1, 0x20}, {s0, 0x10}}); };
    // type: s0 Vehicle
    const auto index = [&] { return as<Vehicle>(vehicle)->carId; };
    switch (call.from)
    {
    case 0:
        call.open64(0x50, {{s1, 0x20}, {s0, 0x10}, {ra, 0x40}, {s2, 0x30}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            vehicle = static_cast<uint32_t>(vehicleArg);
            grimVehicle.setFull(vehicleArg);
            strideBytes = 12;
            handleStride = strideBytes;
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, index(), handleStride));
        if (call.callGuest(8, kIsRunning, kLandingAsked, {argIn(a0, call.reg(v0) + sym::grimLanding)}))
            return;
        [[fallthrough]];
    case kLandingAsked:
        isRunning = call.reg64(v0);
        if (isRunning != 0)
            return finish();
        call.leave(v0, 0x500000);
        airborneTable = sym::grimAirborne;
        airborneHandles = airborneTable;
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, index(), handleStride));
        call.leave(a0, call.reg(a0) + airborneHandles);
        if (call.callGuest(8, kIsRunning, kAirborneAsked))
            return;
        [[fallthrough]];
    case kAirborneAsked:
        isRunningResult = call.reg64(v0);
        if (isRunningResult != 0)
        {
            call.leave(v0, index());
            break;
        }
        if (call.callGuest(8, kHatTest, kHeightKnown, {argIn(a0, vehicle + 0x1d0), argIn64(a1, call.reg64(sp)), argIn(a2, 0)}))
            return;
        [[fallthrough]];
    case kHeightKnown:
    {
        const uint32_t self = vehicle;
        fallTime = as<Vehicle>(self)->tires[1].fallTime;
        call.leave(at, kTwenty);
        f[2] = kTwenty;
        bottomZ = as<Vehicle>(self)->bottomZ;
        f[3] = bottomZ;
        bozo::fcompare(ctx, bozo::ps2f::lt(f[2], fallTime));
        const bool high = bozo::fcond(ctx);
        heightAboveGround = bozo::fadd(ctx, hatHeight, bottomZ);
        f[1] = heightAboveGround;
        if (!high)
        {
            call.leave(at, kThree);
            f[0] = kThree;
            bozo::fcompare(ctx, bozo::ps2f::lt(f[0], heightAboveGround));
            if (!bozo::fcond(ctx))
                return finish();
        }
        if (call.callGuest(8, kPauseAll, kPaused, {argIn64(a0, grimVehicle.full())}))
            return;
    }
        [[fallthrough]];
    case kPaused:
        call.leave(a0, index());
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), handleStride));
        if (call.callGuest(8, kStart, kStarted, {argIn(a0, call.reg(v0) + airborneHandles)}))
            return;
        [[fallthrough]];
    case kStarted:
        call.leave(v0, index());
        break;
    default:
        return;
    }
    {
        const uint32_t stateBase = sym::grimState;
        const uint32_t stateAt = (call.reg(v0) << 2) + stateBase;
        // type: stateAt GameBss 0x5f8
        element<&GameBss::grimState>(stateAt) = 1u;
        call.leave(v0, stateAt);
        call.leave(v1, stateBase);
        call.leave(a0, 1);
    }
    finish();
}
TMB_RESUMES(0x136998, 0x1369ccu, 0x1369ecu, 0x136a04u, 0x136a48u, 0x136a5cu);
TMB_WAITS(0x136998);
// void Vehicle::grimForceLanding(void): makes the Reaper's bike (slot +0x20a4) land, like axleForceLanding. With the
// airborne animation (grimAirborne, 12 bytes per slot) running: past frame 20 it pauses all (grimPauseAll), sets the
// landing speed (grimSetLandingSpeed) and starts the landing animation (grimLanding); before that, a forward-playing
// airborne animation is played back in reverse. Without it, unless the landing animation runs: pause all, landing
// speed, start landing. Ends with grimState[slot] = 2.
// s0 this, s1 12, s2 the animation table.
TMB_ROUTINE(0x136a90, "grimForceLanding__7Vehicle", calls, none)
{
    uint32_t address;
    uint32_t carId3;
    uint32_t carId4;
    uint32_t address2;
    uint32_t carId5;
    uint32_t carId;
    uint32_t carId2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGrimPauseAll = 0x136878, kGrimSetLandingSpeed = 0x136bc8, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationGetCurrentFrame = 0x1be048, kAnimationGetDirection = 0x1be5f0, kAnimationIsRunning = 0x1be660, kAfterAnimationIsRunning1 = 0x136ac4, kAfterAnimationGetCurrentFrame = 0x136ad8, kAfterGrimPauseAll1 = 0x136afc, kAfterGrimSetLandingSpeed1 = 0x136b04, kAfterAnimationStart1 = 0x136b20, kAfterAnimationGetDirection = 0x136b34, kAfterAnimationStartReverse = 0x136b4c, kAfterAnimationIsRunning2 = 0x136b68, kAfterGrimPauseAll2 = 0x136b78, kAfterGrimSetLandingSpeed2 = 0x136b80, kAfterAnimationStart2 = 0x136b94
    };
    const RegVar animRunning{call, v0}; // v0, role 2,17
    const RegVar animDirection{call, v0}; // v0, role 12
    const RegVar grimVehicle{call, s0}; // s0, role 1
    const RegVar strideBytes{call, s1}; // s1, role 1
    const RegVar animTable{call, s2}; // s2
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t animationTable = animTable; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &currentFrame = f[0]; // f0, role 2
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterAnimationGetCurrentFrame:
        goto afterAnimationGetCurrentFrame;
    case kAfterGrimPauseAll1:
        goto afterGrimPauseAll1;
    case kAfterGrimSetLandingSpeed1:
        goto afterGrimSetLandingSpeed1;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterAnimationGetDirection:
        goto afterAnimationGetDirection;
    case kAfterAnimationStartReverse:
        goto afterAnimationStartReverse;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterGrimPauseAll2:
        goto afterGrimPauseAll2;
    case kAfterGrimSetLandingSpeed2:
        goto afterGrimSetLandingSpeed2;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    {
        // grimAirborne;
        {
            const uint64_t vehicle = call.reg64(a0);
            carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, 0x500000);
            call.leave(a0, carId);
            grimVehicle.setFull(vehicleArg);
            strideBytes = 0xc;
            handleStride = strideBytes;
            address = sym::grimAirborne.address;
            animTable = address;
            animationTable = animTable;
        }
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId, 0xcu));
    call.leave(a0, call.reg(a0) + animationTable);
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    carId3 = as<Vehicle>(self)->carId;
    call.leave(a0, carId3);
    if (animRunning.full() != 0)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId3, handleStride));
        if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame, {argIn(a0, call.reg(v0) + animationTable)})) return;
    afterAnimationGetCurrentFrame:
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41a00000u, currentFrame));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(self)->carId);
        }
        else
        {
            if (call.callGuest(8, kGrimPauseAll, kAfterGrimPauseAll1, {argIn64(a0, grimVehicle.full())})) return;
        afterGrimPauseAll1:
            if (call.callGuest(8, kGrimSetLandingSpeed, kAfterGrimSetLandingSpeed1, {argIn64(a0, grimVehicle.full())})) return;
        afterGrimSetLandingSpeed1:
            {
                carId2 = as<Vehicle>(self)->carId;
                // grimLanding;
                call.leave(v0, carId2);
                call.leave(a0, sym::grimLanding.address);
                call.leave(a1, 1);
            }
            call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId2, handleStride));
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn(a0, call.reg(v0) + call.reg(a0))})) return;
        afterAnimationStart1:
            call.leave(v0, as<Vehicle>(self)->carId);
            goto setLanding;
        }
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), handleStride));
        if (call.callGuest(8, kAnimationGetDirection, kAfterAnimationGetDirection, {argIn(a0, call.reg(v0) + animationTable)})) return;
    afterAnimationGetDirection:
        call.leave(a1, 0);
        if (animDirection.full() == 0)
            goto afterAnimationStart2;
        carId4 = as<Vehicle>(self)->carId;
        call.leave(a0, carId4);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId4, handleStride));
        if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse, {argIn(a0, call.reg(v0) + animationTable)})) return;
    afterAnimationStartReverse:
        call.leave(v0, as<Vehicle>(self)->carId);
        goto setLanding;
    }
    {
        call.leave(v0, 0x500000);
        address2 = sym::grimLanding.address;
        animTable = address2;
        animationTable = animTable;
    }
    // grimLanding;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), handleStride));
    call.leave(a0, call.reg(a0) + animationTable);
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    if (animRunning.full() != 0)
    {
        call.leave(v0, as<Vehicle>(self)->carId);
        goto setLanding;
    }
    if (call.callGuest(8, kGrimPauseAll, kAfterGrimPauseAll2, {argIn64(a0, grimVehicle.full())})) return;
afterGrimPauseAll2:
    if (call.callGuest(8, kGrimSetLandingSpeed, kAfterGrimSetLandingSpeed2, {argIn64(a0, grimVehicle.full())})) return;
afterGrimSetLandingSpeed2:
    carId5 = as<Vehicle>(self)->carId;
    call.leave(a0, carId5);
    call.leave(a1, 1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId5, handleStride));
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn(a0, call.reg(v0) + animationTable)})) return;
afterAnimationStart2:
    call.leave(v0, as<Vehicle>(self)->carId);
setLanding:
    {
        // grimState;
        const uint32_t slotOffset = call.reg(v0) << 2;
        const uint32_t stateAt = slotOffset + sym::grimState.address;
        element<&GameBss::grimState>(stateAt) = 2u;
        call.leave(v0, stateAt);
        call.leave(v1, sym::grimState.address);
        call.leave(a0, 2);
    }
    return finish();
}
TMB_RESUMES(0x136a90, 0x136ac4u, 0x136ad8u, 0x136afcu, 0x136b04u, 0x136b20u, 0x136b34u, 0x136b4cu, 0x136b68u, 0x136b78u, 0x136b80u, 0x136b94u);
TMB_WAITS(0x136a90);

// void Vehicle::grimInit(void): resets the Reaper's slot (+0x20a4): grimState = 0, grimHeading = 0.5, grimFallTime = 0,
// then gets the three animations (animationGetHandle(table + 12 * slot, 0x146, 0, id)): handlebar (0x1a: speed 0.1,
// set to 50%, paused), airborne (0x1b: speed 1, paused) and landing (0x1c: speed 2, paused, the last by a tail call);
// a handle left 0 skips its setup.
// s0 this, s2 12, s1 the table, f20 0.5.
TMB_ROUTINE(0x136468, "grimInit__7Vehicle", calls, none)
{
    uint32_t address;
    uint32_t carId3;
    uint32_t carId4;
    uint32_t carId5;
    uint32_t carId6;
    uint32_t address2;
    uint32_t carId7;
    uint32_t carId8;
    uint32_t carId9;
    uint32_t address3;
    uint32_t carId10;
    uint32_t carId11;
    uint32_t animSet;
    uint32_t animSet2;
    uint32_t animSet3;
    uint32_t carId2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetHandle = 0x1bdc20, kAnimationSetToPercent = 0x1be078, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kAfterAnimationGetHandle1 = 0x1364ec, kAfterAnimationSetSpeed1 = 0x136510, kAfterAnimationSetToPercent = 0x136524, kAfterAnimationPause1 = 0x136534, kAfterAnimationGetHandle2 = 0x136554, kAfterAnimationSetSpeed2 = 0x13657c, kAfterAnimationPause2 = 0x13658c, kAfterAnimationGetHandle3 = 0x1365ac, kAfterAnimationSetSpeed3 = 0x1365d4
    };
    const RegVar grimVehicle{call, s0}; // s0, role 1
    const RegVar strideBytes{call, s2}; // s2, role 1
    const RegVar animTable{call, s1}; // s1
    uint32_t handleStride = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t table = animTable; // what s1 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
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
    {
        // grimState;
        as<VehicleGrimInitFrame>(call.sp())->savedF20 = f[20];
        const uint64_t vehicle = call.reg64(a0);
        // grimHeading;
        f[20] = 0x3f000000u;
        const uint32_t carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        // grimFallTime;
        const uint32_t slotOffset = carId << 2;
        const uint32_t stateAt = slotOffset + sym::grimState.address;
        element<&GameBss::grimState>(stateAt) = 0;
        const uint32_t headingAt = slotOffset + sym::grimHeading.address;
        element<&GameBss::grimHeading>(headingAt) = 0x3f000000u;
        carId2 = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        call.leave(at, 0x3f000000);
        call.leave(v0, 0x500000);
        call.leave(v1, headingAt);
        call.leave(a0, sym::grimHeading.address);
        call.leave(a1, 0x146);
        call.leave(a2, carId2);
        call.leave(a3, sym::grimFallTime.address);
        grimVehicle.setFull(vehicle);
        vehicleSaved = grimVehicle;
        address = sym::grimHandlebar.address;
        animTable = address;
        table = animTable;
        strideBytes = 0xc;
        handleStride = strideBytes;
    }
    // grimHandlebar;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId2, 0xcu));
    {
        const uint32_t slotOffset2 = carId2 << 2;
        const uint32_t fallTimeAt = slotOffset2 + call.reg(a3);
        element<&GameBss::grimFallTime>(fallTimeAt) = 0;
        const uint32_t animHandle = call.reg(a0) + table;
        call.leave(v0, fallTimeAt);
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn(a0, animHandle), argIn(a3, 0x1a)})) return;
    }
afterAnimationGetHandle1:
    carId3 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a2, carId3);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId3, handleStride));
    {
        const uint32_t grimHandlebar2 = call.reg(v0) + table;
        animSet = as<GrimHandlebar>(grimHandlebar2)->animSet;
        call.leave(v0, animSet);
        call.leave(a0, grimHandlebar2);
    }
    if (wide(animSet) == 0)
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId3, handleStride));
    }
    else
    {
        f[12] = 0x3dcccccdu; // 0.1f
         if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed1)) return;
    afterAnimationSetSpeed1:
        carId4 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId4);
        f[12] = f[20];
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId4, handleStride));
        if (call.callGuest(8, kAnimationSetToPercent, kAfterAnimationSetToPercent, {argIn(a0, call.reg(v0) + table)})) return;
    afterAnimationSetToPercent:
        carId5 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId5);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId5, handleStride));
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause1, {argIn(a0, call.reg(v0) + table)})) return;
    afterAnimationPause1:
        carId6 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a2, carId6);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId6, handleStride));
    }
    {
        // grimAirborne;
        const uint32_t animHandle2 = call.reg(a0) + sym::grimAirborne.address;
        call.leave(v0, 0x500000);
        call.leave(a0, animHandle2);
        call.leave(a1, 0x146);
        call.leave(a3, 0x1b);
        address2 = sym::grimAirborne.address;
        animTable = address2;
        table = animTable;
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
afterAnimationGetHandle2:
    carId7 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a2, carId7);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId7, handleStride));
    {
        const uint32_t grimAirborne2 = call.reg(v0) + table;
        animSet2 = as<GrimAirborne>(grimAirborne2)->animSet;
        call.leave(v0, animSet2);
        call.leave(a0, grimAirborne2);
    }
    if (wide(animSet2) == 0)
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId7, handleStride));
    }
    else
    {
        call.leave(at, 0x3f800000); // 1.0f
        f[12] = 0x3f800000u;
         if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed2)) return;
    afterAnimationSetSpeed2:
        carId8 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId8);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId8, handleStride));
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause2, {argIn(a0, call.reg(v0) + table)})) return;
    afterAnimationPause2:
        carId9 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a2, carId9);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId9, handleStride));
    }
    {
        // grimLanding;
        const uint32_t animHandle3 = call.reg(a0) + sym::grimLanding.address;
        call.leave(v0, 0x500000);
        call.leave(a0, animHandle3);
        call.leave(a1, 0x146);
        call.leave(a3, 0x1c);
        address3 = sym::grimLanding.address;
        animTable = address3;
        table = animTable;
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3)) return;
afterAnimationGetHandle3:
    carId10 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(v0, carId10);
    call.leave64(v1, bozo::mult(ctx->hi, ctx->lo, carId10, handleStride));
    {
        const uint32_t grimLanding2 = call.reg(v1) + table;
        animSet3 = as<GrimLanding>(grimLanding2)->animSet;
        const uint64_t savedRa = as<VehicleGrimInitFrame>(call.sp())->savedRa;
        call.leave(v1, animSet3);
        call.leave(a0, grimLanding2);
        call.leave64(ra, savedRa);
    }
    if (wide(animSet3) != 0)
    {
        call.leave(at, 0x40000000); // 2.0f
        f[12] = 0x40000000u;
         if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed3)) return;
    afterAnimationSetSpeed3:
        carId11 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId11);
        call.leave64(ra, as<VehicleGrimInitFrame>(call.sp())->savedRa);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId11, handleStride));
        call.leave64(s0, as<VehicleGrimInitFrame>(call.sp())->savedS0);
        call.leave64(s2, as<VehicleGrimInitFrame>(call.sp())->savedS2);
        f[20] = as<VehicleGrimInitFrame>(call.sp())->savedF20;
        call.leave(a0, call.reg(v0) + table);
        animTable.setFull(as<VehicleGrimInitFrame>(call.sp())->savedS1);
        call.leave(sp, call.sp() + 0x50);
        call.jumpGuest(kAnimationPause);
        return;
    }
    call.leave64(s2, as<VehicleGrimInitFrame>(call.sp())->savedS2);
    animTable.setFull(as<VehicleGrimInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleGrimInitFrame>(call.sp())->savedS0);
    f[20] = as<VehicleGrimInitFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x136468, 0x1364ecu, 0x136510u, 0x136524u, 0x136534u, 0x136554u, 0x13657cu, 0x13658cu, 0x1365acu, 0x1365d4u);
TMB_WAITS(0x136468);

// void Vehicle::grimUpdate(void): per frame for the Reaper, unless +0x2140 is 1 or +0x2200 set. With the handlebar
// animation loaded: on the ground (+0x1ef8 0) and neither landing nor airborne running, the heading eases
// (smoothEasyIn 0.08, 0.003) toward 1 - (steer +0x2dc clamped to [-1, 1] + 1) / 2 (at most 0.98) and the handlebar
// animation is set to that percent; otherwise the heading is reset to 0.5. Then, with the airborne and landing
// animations loaded: in the air (+0x1ef8 set) a bike not airborne yet (grimState != 1) is forced airborne (byte +0x47e
// set) or checked (grimCheckAirborneStart), and grimFallTime = +0x1be0; on the ground an airborne bike lands
// (grimForceLanding).
// s1 this, s0 12 then grimHeading, s2/s3 0x500000.
TMB_ROUTINE(0x136618, "grimUpdate__7Vehicle", calls, none)
{
    uint32_t steerRatio;
    uint32_t fallTime;
    uint32_t c0_98;
    uint32_t specialRecover;
    uint32_t carId3;
    uint32_t airborne;
    uint32_t carId4;
    uint32_t airborne2;
    uint64_t flags478Byte6;
    uint32_t animSet;
    uint32_t animSet2;
    uint32_t animSet3;
    uint32_t carId;
    uint32_t grimState;
    uint32_t grimState2;
    uint32_t launcherWeapon;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kGrimForceAirborne = 0x1368e8, kGrimCheckAirborneStart = 0x136998, kGrimForceLanding = 0x136a90, kAnimationSetToPercent = 0x1be078, kAnimationIsRunning = 0x1be660, kSmoothEasyIn = 0x1ee1c8, kAfterAnimationIsRunning1 = 0x13668c, kAfterAnimationIsRunning2 = 0x1366ac, kAfterSmoothEasyIn = 0x136748, kAfterAnimationSetToPercent = 0x136770, kAfterGrimForceAirborne = 0x136804, kAfterGrimCheckAirborneStart = 0x136814, kAfterGrimForceLanding = 0x136858
    };
    const RegVar grimSlotOffset{call, a0}; // a0, role 11
    const RegVar handleOffset{call, a1}; // a1, role 1
    const RegVar animRunning{call, v0}; // v0, role 5,7
    const RegVar handleStride{call, s0}; // s0, role 1
    const RegVar headingTable{call, s0}; // s0, role 2
    const RegVar grimVehicle{call, s1}; // s1, role 1
    const RegVar carSlot{call, a2}; // a2
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedHeading = f[0]; // f0, role 6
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
    case kAfterGrimForceAirborne:
        goto afterGrimForceAirborne;
    case kAfterGrimCheckAirborneStart:
        goto afterGrimCheckAirborneStart;
    case kAfterGrimForceLanding:
        goto afterGrimForceLanding;
    default:
        return;
    }
    call.open64(0x50, {{s1, 0x10}, {ra, 0x40}, {s3, 0x30}, {s2, 0x20}, {s0, 0}});
    {
        const uint64_t vehicle = call.reg64(a0);
        launcherWeapon = as<Vehicle>(static_cast<uint32_t>(vehicle))->launcherWeapon;
        const uint64_t savedRa = as<VehicleGrimUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, launcherWeapon);
        call.leave(v1, 1);
        grimVehicle.setFull(vehicle);
        vehicleSaved = grimVehicle;
        call.leave64(ra, savedRa);
    }
    if (wide(launcherWeapon) == 1ull)
        goto done;
    specialRecover = as<Vehicle>(vehicleSaved)->specialRecover;
    call.leave(v0, specialRecover);
    call.leave64(s3, as<VehicleGrimUpdateFrame>(call.sp())->savedS3);
    if (wide(specialRecover) != 0)
        goto exit;
    carId3 = as<Vehicle>(vehicleSaved)->carId;
    carSlot = carId3;
    handleStride = 0xc;
    call.leave(s2, 0x500000);
    handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId3, 0xcu));
    {
        const uint32_t handlebarOffset = 0x500000u - 0x3bc0;
        // grimHandlebar;
        const uint32_t grimHandlebar2 = handleOffset + handlebarOffset;
        animSet = as<GrimHandlebar>(grimHandlebar2)->animSet;
        call.leave(v0, grimHandlebar2);
        call.leave(v1, animSet);
        call.leave(s3, 0x500000);
    }
    if (wide(animSet) == 0)
        goto checkJump;
    airborne = as<Vehicle>(vehicleSaved)->airborne;
    call.leave(v0, airborne);
    call.leave(a0, 0x500000);
    if (wide(airborne) == 0)
    {
        {
            const uint32_t landingOffset = 0x500000u - 0x3ad0;
            const uint32_t animHandle = handleOffset + landingOffset;
            if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1, {argIn(a0, animHandle)})) return;
        }
    afterAnimationIsRunning1:
        if (animRunning.full() != 0)
        {
            carSlot = as<Vehicle>(vehicleSaved)->carId;
        }
        else
        {
            {
                carId = as<Vehicle>(vehicleSaved)->carId;
                call.leave(v0, sym::grimAirborne.address);
                call.leave(a0, carId);
                call.leave(s3, 0x500000);
            }
            // grimAirborne;
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId, handleStride));
            call.leave(a0, call.reg(a0) + call.reg(v0));
            if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
        afterAnimationIsRunning2:
            if (animRunning.full() != 0)
            {
                carSlot = as<Vehicle>(vehicleSaved)->carId;
                goto resetHeading;
            }
            steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
            f[13] = steerRatio;
            call.leave(at, 0x3f800000); // 1.0f
            f[0] = 0x3f800000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, steerRatio));
            if (bozo::fcond(ctx))
            {
                f[13] = 0x3f800000u;
            }
            else
            {
                call.leave(at, 0xbf800000); // -1.0f
                f[0] = 0xbf800000u;
                bozo::fcompare(ctx, bozo::ps2f::lt(f[13], 0xbf800000u));
                if (bozo::fcond(ctx))
                {
                    f[13] = 0xbf800000u;
                }
            }
            {
                {
                    const uint32_t steerPlusOne = bozo::fadd(ctx, f[13], 0x3f800000u);
                    c0_98 = 0x3f7ae148u; // 0.98f
                    const uint32_t steerHalf = bozo::fmul(ctx, steerPlusOne, 0x3f000000u);
                    const uint32_t targetHeading = bozo::fsub(ctx, 0x3f800000u, steerHalf);
                    f[0] = 0x3f000000u;
                    f[1] = 0x3f800000u;
                    f[2] = c0_98;
                    f[13] = targetHeading;
                }
                call.leave(at, 0x3f000000);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(c0_98, f[13]));
            if (bozo::fcond(ctx))
            {
                f[13] = c0_98;
            }
            {
                const uint32_t carId2 = as<Vehicle>(vehicleSaved)->carId;
                // grimHeading;
                f[14] = 0x3da3d70au; // 0.08f
                const uint32_t slotOffset = carId2 << 2;
                f[15] = 0x3b449ba6u; // 0.003f
                const uint32_t headingAt = slotOffset + sym::grimHeading.address;
                f[12] = element<&GameBss::grimHeading>(headingAt);
                call.leave(v0, headingAt);
                headingTable = sym::grimHeading.address;
            }
            if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
        afterSmoothEasyIn:
            carId4 = as<Vehicle>(vehicleSaved)->carId;
            call.leave(v0, carId4);
            call.leave(a0, 0xc);
            call.leave(v1, call.reg(s2) - 0x3bc0);
            f[12] = easedHeading;
            call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId4, 0xcu));
            {
                const uint32_t slotOffset2 = carId4 << 2;
                const uint32_t headingAt2 = slotOffset2 + headingTable;
                element<&GameBss::grimHeading>(headingAt2) = easedHeading;
                const uint32_t handle = call.reg(a0) + call.reg(v1);
                call.leave(v0, headingAt2);
                if (call.callGuest(8, kAnimationSetToPercent, kAfterAnimationSetToPercent, {argIn(a0, handle)})) return;
            }
        afterAnimationSetToPercent:
            carSlot = as<Vehicle>(vehicleSaved)->carId;
            goto checkJump;
        }
        call.leave(s3, 0x500000);
    }
resetHeading:
    {
        const uint32_t slotOffset3 = carSlot << 2;
        // grimHeading;
        f[0] = 0x3f000000u;
        const uint32_t headingAt3 = slotOffset3 + sym::grimHeading.address;
        element<&GameBss::grimHeading>(headingAt3) = 0x3f000000u;
        call.leave(at, 0x3f000000);
    }
checkJump:
    call.leave(v1, 0xc);
    call.leave(v0, call.reg(s3) - 0x3b48);
    grimSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carSlot, 0xcu));
    {
        const uint32_t grimAirborne2 = grimSlotOffset + call.reg(v0);
        animSet2 = as<GrimAirborne>(grimAirborne2)->animSet;
        call.leave(v0, 0x500000);
        call.leave(v1, animSet2);
    }
    if (wide(animSet2) == 0)
        goto afterGrimForceLanding;
    {
        const uint32_t landingBase = call.reg(v0) - 0x3ad0;
        const uint32_t grimLanding = grimSlotOffset + landingBase;
        animSet3 = as<GrimLanding>(grimLanding)->animSet;
        const uint64_t savedRa2 = as<VehicleGrimUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, grimLanding);
        call.leave(v1, animSet3);
        call.leave64(ra, savedRa2);
    }
    if (wide(animSet3) == 0)
        goto done;
    airborne2 = as<Vehicle>(vehicleSaved)->airborne;
    {
        const bool c = wide(airborne2) == 0;
        call.leave(v0, 0x500000);
        if (c)
            goto onGround;
    }
    {
        const uint32_t slotOffset4 = carSlot << 2;
        const uint32_t stateBase = call.reg(v0) - 0x3a08;
        const uint32_t stateAt = slotOffset4 + stateBase;
        grimState = element<&GameBss::grimState>(stateAt);
        call.leave(v0, 0x500000);
        call.leave(v1, stateAt);
        call.leave(a0, grimState);
        call.leave(a1, 1);
    }
    if (wide(grimState) != 1ull)
    {
        flags478Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6));
        call.leave64(v0, flags478Byte6);
        if (flags478Byte6 != 0)
        {
            if (call.callGuest(8, kGrimForceAirborne, kAfterGrimForceAirborne, {argIn64(a0, grimVehicle.full())})) return;
        afterGrimForceAirborne:
            carSlot = as<Vehicle>(vehicleSaved)->carId;
        }
        else
        {
            if (call.callGuest(8, kGrimCheckAirborneStart, kAfterGrimCheckAirborneStart, {argIn64(a0, grimVehicle.full())})) return;
        afterGrimCheckAirborneStart:
            carSlot = as<Vehicle>(vehicleSaved)->carId;
        }
        call.leave(v0, 0x500000);
    }
    {
        const uint32_t slotOffset5 = carSlot << 2;
        const uint32_t fallTimeBase = call.reg(v0) - 0x3a30;
        fallTime = as<Vehicle>(vehicleSaved)->tires[1].fallTime;
        f[0] = fallTime;
        const uint32_t fallTimeAt = slotOffset5 + fallTimeBase;
        element<&GameBss::grimFallTime>(fallTimeAt) = fallTime;
        call.leave(v0, fallTimeBase);
        call.leave(v1, fallTimeAt);
    }
    goto afterGrimForceLanding;
onGround:
    {
        const uint32_t slotOffset6 = carSlot << 2;
        const uint32_t stateBase2 = call.reg(v0) - 0x3a08;
        const uint32_t stateAt2 = slotOffset6 + stateBase2;
        grimState2 = element<&GameBss::grimState>(stateAt2);
        const uint64_t savedRa3 = as<VehicleGrimUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, stateBase2);
        call.leave(v1, stateAt2);
        call.leave(a0, grimState2);
        call.leave(a1, 1);
        call.leave64(ra, savedRa3);
    }
    if (wide(grimState2) != 1ull)
        goto done;
    if (call.callGuest(8, kGrimForceLanding, kAfterGrimForceLanding, {argIn64(a0, grimVehicle.full())})) return;
afterGrimForceLanding:
    call.leave64(ra, as<VehicleGrimUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<VehicleGrimUpdateFrame>(call.sp())->savedS3);
exit:
    call.leave64(s2, as<VehicleGrimUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleGrimUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleGrimUpdateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x136618, 0x13668cu, 0x1366acu, 0x136748u, 0x136770u, 0x136804u, 0x136814u, 0x136858u);
TMB_WAITS(0x136618);
