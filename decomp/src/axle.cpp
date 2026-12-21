// TMB decompilation: axle. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "tmb/decomp/routine.h"
#include "frames/axle.h"
#include "records/GameBss.h"
#include "records/AnimHandle.h"
#include "records/Vehicle.h"
#include "bozo/recomp.h"

#include <cstdint>
using tmb::decomp::wide;
using tmb::decomp::RegVar;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using namespace tmb::decomp::frames;
using tmb::decomp::element;
using tmb::decomp::records::GameBss;
using tmb::decomp::records::AnimHandle;
using tmb::decomp::as;
using tmb::decomp::records::Vehicle;

// void Vehicle::axlePauseAll(void): the vehicle's three axle animations paused (animationPause on its handle in
// axleTurning, axleAirborne and axleLanding, 0xc bytes each by the vehicle's index +0x20a4; the last jumped to). s0
// this, s1 0xc.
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
    const RegVar handleOffset{call, v0}; // v0, role 1
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    const auto handle = [&](uint32_t table) {
        // type: s0 Vehicle
        const uint32_t index = as<Vehicle>(self)->carId;
        handleOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, index, handleStride));
        return handleOffset + table;
    };
    switch (call.from)
    {
    case 0:
        call.open64(0x30, {{s1, 0x10}, {s0, 0}, {ra, 0x20}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            self = static_cast<uint32_t>(vehicleArg);
            call.leave64(s0, vehicleArg);
            call.leave(s1, 0xc);
            handleStride = call.reg(s1);
        }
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
        call.jumpGuest(kAnimationPause, {argIn(a0, landing)});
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
// paused (axlePauseAll) and the airborne one started (animationStart(handle, true)); the vehicle's axleState entry is
// then 1. s0 this, s1 0xc, s2 axleAirborne.
TMB_ROUTINE(0x10e548, "axleForceAirborne__7Vehicle", calls, none)
{
    uint64_t isRunning;
    uint64_t isRunningResult;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, ra = 31
    };
    enum : uint32_t
    {
        kIsRunning = 0x1be660, kPauseAll = 0x10e4d8, kStart = 0x1bde30, kLandingAsked = 0x10e57c,
        kAirborneAsked = 0x10e59c, kPaused = 0x10e5ac, kStarted = 0x10e5c0, kSetState = 0x10e5c4, kEnd = 0x10e5e0
    };
    const RegVar handleOffset{call, v0}; // v0, role 1,7
    const RegVar carOffset{call, a0}; // a0, role 2
    const RegVar carIndex{call, a0}; // a0, role 6
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar airborneHandles{call, s2}; // s2, role 1
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t airborneTable = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    // type: s0 Vehicle
    const auto index = [&] { return as<Vehicle>(self)->carId; };
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}}); };
    switch (call.from)
    {
    case 0:
        call.open64(0x40, {{s1, 0x10}, {s0, 0}, {ra, 0x30}, {s2, 0x20}});
        {
            const uint64_t vehicleArg = call.reg64(a0);
            self = static_cast<uint32_t>(vehicleArg);
            thisVehicle.setFull(vehicleArg);
            call.leave(s1, 0xc);
            handleStride = call.reg(s1);
        }
        handleOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, index(), handleStride));
        if (call.callGuest(8, kIsRunning, kLandingAsked, {argIn(a0, handleOffset + sym::axleLanding)}))
            return;
        [[fallthrough]];
    case kLandingAsked:
        isRunning = call.reg64(v0);
        call.leave64(ra, as<VehicleAxleForceAirborneFrame>(call.sp())->savedRa);
        if (isRunning != 0)
            return finish();
        call.leave(v0, 0x500000);
        airborneHandles = sym::axleAirborne;
        airborneTable = airborneHandles;
        carOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, index(), handleStride));
        call.leave(a0, carOffset + airborneTable);
        if (call.callGuest(8, kIsRunning, kAirborneAsked))
            return;
        [[fallthrough]];
    case kAirborneAsked:
        isRunningResult = call.reg64(v0);
        if (isRunningResult != 0)
        {
            call.leave(v0, index());
            goto setState;
        }
        if (call.callGuest(8, kPauseAll, kPaused, {argIn64(a0, thisVehicle.full())}))
            return;
        [[fallthrough]];
    case kPaused:
        carIndex = index();
        call.leave(a1, 1);
        handleOffset.setFull(bozo::mult(call.ctx->hi, call.ctx->lo, carIndex, handleStride));
        if (call.callGuest(8, kStart, kStarted, {argIn(a0, handleOffset + airborneTable)}))
            return;
        [[fallthrough]];
    case kStarted:
        call.leave(v0, index());
        [[fallthrough]];
    case kSetState:
    setState:
        {
            const uint32_t axleStateBase = sym::axleState;
            const uint32_t axleStateAt = (call.reg(v0) << 2) + sym::axleState;
            element<&GameBss::axleState>(axleStateAt) = 1;
            const uint64_t savedRa = as<VehicleAxleForceAirborneFrame>(call.sp())->savedRa;
            call.leave(v0, axleStateAt);
            call.leave(v1, axleStateBase);
            call.leave(a0, 1);
            call.leave64(ra, savedRa);
        }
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
    const RegVar handleOffset{call, v0}; // v0, role 6
    uint32_t carIdSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    auto *ctx = call.ctx;
    uint32_t *f = ctx->fu;
    uint32_t &landingSpeed = f[0]; // f0
    uint32_t &speedBound = f[1]; // f1
    switch (call.from)
    {
    case 0:
        call.open64(0x20, {{ra, 0x10}, {s0, 0}});
        {
            {
                const uint32_t fallTimeBase = sym::axleFallTime;
                const uint32_t carId = as<Vehicle>(call.reg(a0))->carId;
                const uint32_t fallTimeAt = (carId << 2) + sym::axleFallTime;
                f[12] = element<&GameBss::axleFallTime>(fallTimeAt);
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
        if (call.callGuest(8, kDpMul, kScaled, {argIn64(a1, call.read<uint64_t>(kScale)), argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kScaled:
        if (call.callGuest(8, kDpToFp, kNarrowed, {argIn64(a0, call.reg64(v0))}))
            return;
        [[fallthrough]];
    case kNarrowed:
        call.leave(at, kOne);
        speedBound = kOne;
        bozo::fcompare(ctx, bozo::ps2f::lt(landingSpeed, speedBound));
        if (bozo::fcond(ctx))
            landingSpeed = speedBound;
        else
        {
            call.leave(at, kThree);
            speedBound = kThree;
            bozo::fcompare(ctx, bozo::ps2f::lt(speedBound, landingSpeed));
            if (bozo::fcond(ctx))
                landingSpeed = speedBound;
        }
        [[fallthrough]];
    case kHeld:
        call.leave(v0, 0xc);
        [[fallthrough]];
    case kSet:
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carIdSaved, call.reg(v0)));
        call.leave(a0, handleOffset + sym::axleLanding);
        f[12] = landingSpeed;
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
    uint32_t fallTime;
    uint32_t carId3;
    uint32_t carId;
    uint32_t carId2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxlePauseAll = 0x10e4d8, kAnimationStart = 0x1bde30, kAnimationIsRunning = 0x1be660, kHdHatTest = 0x1cec90, kAfterAnimationIsRunning1 = 0x10e62c, kAfterAnimationIsRunning2 = 0x10e64c, kAfterHdHatTest = 0x10e664, kAfterAxlePauseAll = 0x10e6a8, kAfterAnimationStart = 0x10e6bc
    };
    const RegVar handleOffset{call, v0}; // v0, role 2,9
    const RegVar animRunning{call, v0}; // v0, role 3,5
    const RegVar landingTable{call, a0}; // a0, role 1
    const RegVar carOffset{call, a0}; // a0, role 4
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar airborneBase{call, s2}; // s2, role 1
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t airborneTable = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &heightOverGround = f[0]; // f0, role 3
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
    {
        const uint64_t vehicle = call.reg64(a0);
        // axleLanding;
        carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        call.leave(v0, carId);
        landingTable = sym::axleLanding.address;
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave(s1, 0xc);
        handleStride = call.reg(s1);
    }
    handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId, 0xcu));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1, {argIn(a0, handleOffset + landingTable)})) return;
afterAnimationIsRunning1:
    call.leave64(ra, as<VehicleAxleCheckAirborneStartFrame>(call.sp())->savedRa);
    if (animRunning.full() == 0)
    {
        {
            carId2 = as<Vehicle>(vehicleSaved)->carId;
            call.leave(v0, 0x500000);
            call.leave(a0, carId2);
            airborneBase = sym::axleAirborne.address;
            airborneTable = airborneBase;
        }
        // axleAirborne;
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId2, handleStride));
        call.leave(a0, carOffset + airborneTable);
        if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
    afterAnimationIsRunning2:
        if (animRunning.full() != 0)
        {
            call.leave(v0, as<Vehicle>(vehicleSaved)->carId);
        }
        else
        {
            if (call.callGuest(8, kHdHatTest, kAfterHdHatTest, {argIn(a0, vehicleSaved + 0x1d0), argIn64(a1, call.reg64(sp)), argIn(a2, 0)})) return;
        afterHdHatTest:
            fallTime = as<Vehicle>(vehicleSaved)->tires[1].fallTime;
            call.leave(at, 0x41a00000); // 20.0f
            {
                const uint32_t bottomZ = as<Vehicle>(vehicleSaved)->bottomZ;
                bozo::fcompare(ctx, bozo::ps2f::lt(0x41a00000u, fallTime));
                const uint32_t groundClearance = bozo::fadd(ctx, heightOverGround, bottomZ);
                f[1] = groundClearance;
                f[2] = 0x41a00000u;
                f[3] = bottomZ;
            }
            if (!bozo::fcond(ctx))
            {
                call.leave(at, 0x40400000); // 3.0f
                f[0] = 0x40400000u;
                bozo::fcompare(ctx, bozo::ps2f::lt(0x40400000u, f[1]));
                call.leave64(ra, as<VehicleAxleCheckAirborneStartFrame>(call.sp())->savedRa);
                if (!bozo::fcond(ctx))
                    goto done;
            }
            if (call.callGuest(8, kAxlePauseAll, kAfterAxlePauseAll, {argIn64(a0, thisVehicle.full())})) return;
        afterAxlePauseAll:
            carId3 = as<Vehicle>(vehicleSaved)->carId;
            call.leave(a0, carId3);
            call.leave(a1, 1);
            handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId3, handleStride));
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn(a0, handleOffset + airborneTable)})) return;
        afterAnimationStart:
            call.leave(v0, as<Vehicle>(vehicleSaved)->carId);
        }
        {
            // axleState;
            const uint32_t slotOffset = call.reg(v0) << 2;
            const uint32_t axleStateAt = slotOffset + sym::axleState.address;
            element<&GameBss::axleState>(axleStateAt) = 1u;
            const uint64_t savedRa = as<VehicleAxleCheckAirborneStartFrame>(call.sp())->savedRa;
            call.leave(v0, axleStateAt);
            call.leave(v1, sym::axleState.address);
            call.leave(a0, 1);
            call.leave64(ra, savedRa);
        }
    }
done:
    call.leave64(s2, as<VehicleAxleCheckAirborneStartFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleAxleCheckAirborneStartFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAxleCheckAirborneStartFrame>(call.sp())->savedS0);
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
        kAxlePauseAll = 0x10e4d8, kAxleSetLandingSpeed = 0x10e828, kAnimationStart = 0x1bde30, kAnimationStartReverse = 0x1bdee0, kAnimationGetCurrentFrame = 0x1be048, kAnimationGetDirection = 0x1be5f0, kAnimationIsRunning = 0x1be660, kAfterAnimationIsRunning1 = 0x10e724, kAfterAnimationGetCurrentFrame = 0x10e738, kAfterAxlePauseAll1 = 0x10e75c, kAfterAxleSetLandingSpeed1 = 0x10e764, kAfterAnimationStart1 = 0x10e780, kAfterAnimationGetDirection = 0x10e794, kAfterAnimationStartReverse = 0x10e7ac, kAfterAnimationIsRunning2 = 0x10e7c8, kAfterAxlePauseAll2 = 0x10e7d8, kAfterAxleSetLandingSpeed2 = 0x10e7e0, kAfterAnimationStart2 = 0x10e7f4
    };
    const RegVar animRunning{call, v0}; // v0, role 2,17
    const RegVar handleOffset{call, v0}; // v0, role 3,8,11,13,21
    const RegVar direction{call, v0}; // v0, role 12
    const RegVar carOffset{call, a0}; // a0, role 2
    const RegVar landingTable{call, a0}; // a0, role 10
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar axleTable{call, s2}; // s2
    uint32_t handleStride = call.reg(s1); // what s1 holds (a resume re-enters here)
    uint32_t animationTable = axleTable; // what s2 holds (a resume re-enters here)
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &airborneFrame = f[0]; // f0, role 2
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
    {
        // axleAirborne;
        {
            const uint64_t vehicle = call.reg64(a0);
            carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
            const uint64_t vehicleArg = vehicle;
            self = static_cast<uint32_t>(vehicleArg);
            call.leave(v0, 0x500000);
            call.leave(a0, carId);
            thisVehicle.setFull(vehicleArg);
            call.leave(s1, 0xc);
            handleStride = call.reg(s1);
            address = sym::axleAirborne.address;
            axleTable = address;
            animationTable = axleTable;
        }
    }
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId, 0xcu));
    call.leave(a0, carOffset + animationTable);
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    carId3 = as<Vehicle>(self)->carId;
    call.leave(a0, carId3);
    if (animRunning.full() != 0)
    {
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId3, handleStride));
        if (call.callGuest(8, kAnimationGetCurrentFrame, kAfterAnimationGetCurrentFrame, {argIn(a0, handleOffset + animationTable)})) return;
    afterAnimationGetCurrentFrame:
        call.leave(at, 0x41a00000); // 20.0f
        f[1] = 0x41a00000u;
        bozo::fcompare(ctx, bozo::ps2f::lt(0x41a00000u, airborneFrame));
        if (!bozo::fcond(ctx))
        {
            call.leave(a0, as<Vehicle>(self)->carId);
        }
        else
        {
            if (call.callGuest(8, kAxlePauseAll, kAfterAxlePauseAll1, {argIn64(a0, thisVehicle.full())})) return;
        afterAxlePauseAll1:
            if (call.callGuest(8, kAxleSetLandingSpeed, kAfterAxleSetLandingSpeed1, {argIn64(a0, thisVehicle.full())})) return;
        afterAxleSetLandingSpeed1:
            {
                carId2 = as<Vehicle>(self)->carId;
                // axleLanding;
                call.leave(v0, carId2);
                landingTable = sym::axleLanding.address;
                call.leave(a1, 1);
            }
            handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId2, handleStride));
            if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn(a0, handleOffset + landingTable)})) return;
        afterAnimationStart1:
            call.leave(v0, as<Vehicle>(self)->carId);
            goto setLanding;
        }
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, call.reg(a0), handleStride));
        if (call.callGuest(8, kAnimationGetDirection, kAfterAnimationGetDirection, {argIn(a0, handleOffset + animationTable)})) return;
    afterAnimationGetDirection:
        call.leave(a1, 0);
        if (direction.full() == 0)
            goto afterAnimationStart2;
        carId4 = as<Vehicle>(self)->carId;
        call.leave(a0, carId4);
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId4, handleStride));
        if (call.callGuest(8, kAnimationStartReverse, kAfterAnimationStartReverse, {argIn(a0, handleOffset + animationTable)})) return;
    afterAnimationStartReverse:
        call.leave(v0, as<Vehicle>(self)->carId);
        goto setLanding;
    }
    {
        call.leave(v0, 0x500000);
        address2 = sym::axleLanding.address;
        axleTable = address2;
        animationTable = axleTable;
    }
    // axleLanding;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), handleStride));
    call.leave(a0, call.reg(a0) + animationTable);
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
afterAnimationIsRunning2:
    if (animRunning.full() != 0)
    {
        call.leave(v0, as<Vehicle>(self)->carId);
        goto setLanding;
    }
    if (call.callGuest(8, kAxlePauseAll, kAfterAxlePauseAll2, {argIn64(a0, thisVehicle.full())})) return;
afterAxlePauseAll2:
    if (call.callGuest(8, kAxleSetLandingSpeed, kAfterAxleSetLandingSpeed2, {argIn64(a0, thisVehicle.full())})) return;
afterAxleSetLandingSpeed2:
    carId5 = as<Vehicle>(self)->carId;
    call.leave(a0, carId5);
    call.leave(a1, 1);
    handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId5, handleStride));
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn(a0, handleOffset + animationTable)})) return;
afterAnimationStart2:
    call.leave(v0, as<Vehicle>(self)->carId);
setLanding:
    {
        // axleState;
        const uint32_t slotOffset = call.reg(v0) << 2;
        const uint32_t axleStateAt = slotOffset + sym::axleState.address;
        element<&GameBss::axleState>(axleStateAt) = 2u;
        call.leave(v0, axleStateAt);
        call.leave(v1, sym::axleState.address);
        call.leave(a0, 2);
    }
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
    uint32_t axleTurning2;
    uint32_t carId2;
    uint32_t charInstance;
    uint32_t charInstance2;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetHandle = 0x1bdc20, kAnimationSetToPercent = 0x1be078, kAnimationPause = 0x1be190, kAnimationSetSpeed = 0x1be2e0, kAfterAnimationGetHandle1 = 0x10e154, kAfterAnimationSetSpeed1 = 0x10e178, kAfterAnimationSetToPercent = 0x10e18c, kAfterAnimationPause1 = 0x10e19c, kAfterAnimationGetHandle2 = 0x10e1bc, kAfterAnimationSetSpeed2 = 0x10e1e4, kAfterAnimationPause2 = 0x10e1f4, kAfterAnimationGetHandle3 = 0x10e214, kAfterAnimationSetSpeed3 = 0x10e23c
    };
    const RegVar handleOffset{call, v0}; // v0, role 4,7,9,13,16,22
    const RegVar slotHandleOffset{call, v1}; // v1, role 10
    const RegVar carOffset{call, a0}; // a0, role 2,11,19
    const RegVar fallTimeTable{call, a3}; // a3, role 1
    const RegVar thisVehicle{call, s0}; // s0, role 1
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
        // axleState;
        as<VehicleAxleInitFrame>(call.sp())->savedF20 = f[20];
        const uint64_t vehicle = call.reg64(a0);
        // axleHeading;
        f[20] = 0x3f000000u;
        const uint32_t carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        // axleFallTime;
        const uint32_t slotOffset = carId << 2;
        const uint32_t axleStateAt = slotOffset + sym::axleState.address;
        element<&GameBss::axleState>(axleStateAt) = 0;
        const uint32_t headingAt = slotOffset + sym::axleHeading.address;
        element<&GameBss::axleHeading>(headingAt) = 0x3f000000u;
        carId2 = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        call.leave(at, 0x3f000000);
        call.leave(v0, 0x500000);
        call.leave(v1, headingAt);
        call.leave(a0, sym::axleHeading.address);
        call.leave(a1, 0x166);
        call.leave(a2, carId2);
        fallTimeTable = sym::axleFallTime.address;
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        address = sym::axleTurning.address;
        animTable = address;
        table = animTable;
        call.leave(s2, 0xc);
        handleStride = call.reg(s2);
    }
    // axleTurning;
    carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId2, 0xcu));
    {
        const uint32_t slotOffset2 = carId2 << 2;
        const uint32_t fallTimeAt = slotOffset2 + fallTimeTable;
        element<&GameBss::axleFallTime>(fallTimeAt) = 0;
        const uint32_t animHandle3 = carOffset + table;
        call.leave(v0, fallTimeAt);
        if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1, {argIn(a0, animHandle3), argIn(a3, 0x1a)})) return;
    }
afterAnimationGetHandle1:
    carId3 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a2, carId3);
    handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId3, handleStride));
    {
        const uint32_t turningAt = handleOffset + table;
        axleTurning2 = element<&GameBss::axleTurning>(turningAt);
        call.leave(v0, axleTurning2);
        call.leave(a0, turningAt);
    }
    if (wide(axleTurning2) == 0)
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
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId4, handleStride));
        if (call.callGuest(8, kAnimationSetToPercent, kAfterAnimationSetToPercent, {argIn(a0, handleOffset + table)})) return;
    afterAnimationSetToPercent:
        carId5 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId5);
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId5, handleStride));
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause1, {argIn(a0, handleOffset + table)})) return;
    afterAnimationPause1:
        carId6 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a2, carId6);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId6, handleStride));
    }
    {
        // axleAirborne;
        const uint32_t animHandle4 = carOffset + sym::axleAirborne.address;
        call.leave(v0, 0x500000);
        call.leave(a0, animHandle4);
        call.leave(a1, 0x166);
        call.leave(a3, 0x1b);
        address2 = sym::axleAirborne.address;
        animTable = address2;
        table = animTable;
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
afterAnimationGetHandle2:
    carId7 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a2, carId7);
    handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId7, handleStride));
    {
        const uint32_t animHandle = handleOffset + table;
        charInstance = as<AnimHandle>(animHandle)->charInstance;
        call.leave(v0, charInstance);
        call.leave(a0, animHandle);
    }
    if (wide(charInstance) == 0)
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
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId8, handleStride));
        if (call.callGuest(8, kAnimationPause, kAfterAnimationPause2, {argIn(a0, handleOffset + table)})) return;
    afterAnimationPause2:
        carId9 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a2, carId9);
        carOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId9, handleStride));
    }
    {
        // axleLanding;
        const uint32_t animHandle5 = carOffset + sym::axleLanding.address;
        call.leave(v0, 0x500000);
        call.leave(a0, animHandle5);
        call.leave(a1, 0x166);
        call.leave(a3, 0x1c);
        address3 = sym::axleLanding.address;
        animTable = address3;
        table = animTable;
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle3)) return;
afterAnimationGetHandle3:
    carId10 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(v0, carId10);
    slotHandleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId10, handleStride));
    {
        const uint32_t animHandle2 = slotHandleOffset + table;
        charInstance2 = as<AnimHandle>(animHandle2)->charInstance;
        const uint64_t savedRa = as<VehicleAxleInitFrame>(call.sp())->savedRa;
        call.leave(v1, charInstance2);
        call.leave(a0, animHandle2);
        call.leave64(ra, savedRa);
    }
    if (wide(charInstance2) != 0)
    {
        call.leave(at, 0x40000000); // 2.0f
        f[12] = 0x40000000u;
         if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed3)) return;
    afterAnimationSetSpeed3:
        carId11 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId11);
        call.leave64(ra, as<VehicleAxleInitFrame>(call.sp())->savedRa);
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId11, handleStride));
        call.leave64(s0, as<VehicleAxleInitFrame>(call.sp())->savedS0);
        call.leave64(s2, as<VehicleAxleInitFrame>(call.sp())->savedS2);
        f[20] = as<VehicleAxleInitFrame>(call.sp())->savedF20;
        call.leave(a0, handleOffset + table);
        animTable.setFull(as<VehicleAxleInitFrame>(call.sp())->savedS1);
        call.leave(sp, call.sp() + 0x50);
        call.jumpGuest(kAnimationPause);
        return;
    }
    call.leave64(s2, as<VehicleAxleInitFrame>(call.sp())->savedS2);
    animTable.setFull(as<VehicleAxleInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAxleInitFrame>(call.sp())->savedS0);
    f[20] = as<VehicleAxleInitFrame>(call.sp())->savedF20;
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
    uint32_t steerRatio;
    uint32_t fallTime;
    uint32_t c0_98;
    uint32_t specialRecover;
    uint32_t carId3;
    uint32_t airborne;
    uint32_t carId4;
    uint32_t airborne2;
    uint64_t flags478Byte6;
    uint32_t axleLanding;
    uint32_t axleState;
    uint32_t axleState2;
    uint32_t carId;
    uint32_t charInstance;
    uint32_t specialActive;
    uint32_t handleWord;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, s0 = 16, s1 = 17, s2 = 18, s3 = 19, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAxleForceAirborne = 0x10e548, kAxleCheckAirborneStart = 0x10e5f8, kAxleForceLanding = 0x10e6f0, kAnimationSetToPercent = 0x1be078, kAnimationIsRunning = 0x1be660, kSmoothEasyIn = 0x1ee1c8, kAfterAnimationIsRunning1 = 0x10e2f0, kAfterAnimationIsRunning2 = 0x10e310, kAfterSmoothEasyIn = 0x10e3ac, kAfterAnimationSetToPercent = 0x10e3d4, kAfterAxleForceAirborne = 0x10e468, kAfterAxleCheckAirborneStart = 0x10e478, kAfterAxleForceLanding = 0x10e4bc
    };
    const RegVar landingRunning{call, v0}; // v0, role 5
    const RegVar airborneBase{call, v0}; // v0, role 6
    const RegVar airborneRunning{call, v0}; // v0, role 7
    const RegVar axlePage{call, v0}; // v0, role 14,16,21
    const RegVar carSlotOffset{call, a0}; // a0, role 4,9,11
    const RegVar carHandleOffset{call, a1}; // a1, role 1
    const RegVar headingTable{call, s0}; // s0, role 2
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar dataPage{call, s2}; // s2, role 1
    const RegVar axleSlot{call, a2}; // a2
    uint32_t axleDataPage = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedHeading = f[0]; // f0, role 6
    uint32_t &steerTarget = f[13]; // f13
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
    {
        const uint64_t vehicle = call.reg64(a0);
        specialActive = as<Vehicle>(static_cast<uint32_t>(vehicle))->specialActive;
        const uint64_t savedRa = as<VehicleAxleUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, specialActive);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave64(ra, savedRa);
    }
    if (wide(specialActive) != 0)
        goto done;
    specialRecover = as<Vehicle>(vehicleSaved)->specialRecover;
    call.leave(v0, specialRecover);
    call.leave64(s3, as<VehicleAxleUpdateFrame>(call.sp())->savedS3);
    if (wide(specialRecover) != 0)
        goto exit;
    carId3 = as<Vehicle>(vehicleSaved)->carId;
    axleSlot = carId3;
    call.leave(s0, 0xc);
    dataPage = 0x500000;
    axleDataPage = dataPage;
    carHandleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId3, 0xcu));
    {
        const uint32_t airborneOffset = 0x500000u - 0x3fe8;
        // axleTurning;
        const uint32_t airborneAt = carHandleOffset + airborneOffset;
        handleWord = call.read<uint32_t>(airborneAt);
        call.leave(v0, airborneAt);
        call.leave(v1, handleWord);
        call.leave(s3, 0x500000);
    }
    if (wide(handleWord) == 0)
        goto checkJump;
    airborne = as<Vehicle>(vehicleSaved)->airborne;
    call.leave(v0, airborne);
    call.leave(a0, 0x500000);
    if (wide(airborne) == 0)
    {
        {
            const uint32_t landingOffset = 0x500000u - 0x3ef8;
            const uint32_t animHandle2 = carHandleOffset + landingOffset;
            if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1, {argIn(a0, animHandle2)})) return;
        }
    afterAnimationIsRunning1:
        if (landingRunning.full() != 0)
        {
            axleSlot = as<Vehicle>(vehicleSaved)->carId;
        }
        else
        {
            {
                carId = as<Vehicle>(vehicleSaved)->carId;
                airborneBase = sym::axleAirborne.address;
                call.leave(a0, carId);
                call.leave(s3, 0x500000);
            }
            // axleAirborne;
            carSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId, call.reg(s0)));
            call.leave(a0, carSlotOffset + airborneBase);
            if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2)) return;
        afterAnimationIsRunning2:
            if (airborneRunning.full() != 0)
            {
                axleSlot = as<Vehicle>(vehicleSaved)->carId;
                goto resetHeading;
            }
            steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
            steerTarget = steerRatio;
            call.leave(at, 0x3f800000); // 1.0f
            f[0] = 0x3f800000u;
            bozo::fcompare(ctx, bozo::ps2f::lt(0x3f800000u, steerRatio));
            if (bozo::fcond(ctx))
            {
                steerTarget = 0x3f800000u;
            }
            else
            {
                call.leave(at, 0xbf800000); // -1.0f
                f[0] = 0xbf800000u;
                bozo::fcompare(ctx, bozo::ps2f::lt(steerTarget, 0xbf800000u));
                if (bozo::fcond(ctx))
                {
                    steerTarget = 0xbf800000u;
                }
            }
            {
                {
                    const uint32_t steerPlusOne = bozo::fadd(ctx, steerTarget, 0x3f800000u);
                    c0_98 = 0x3f7ae148u; // 0.98f
                    const uint32_t steerHalf = bozo::fmul(ctx, steerPlusOne, 0x3f000000u);
                    const uint32_t turnPercent = bozo::fsub(ctx, 0x3f800000u, steerHalf);
                    f[0] = 0x3f000000u;
                    f[1] = 0x3f800000u;
                    f[2] = c0_98;
                    steerTarget = turnPercent;
                }
                call.leave(at, 0x3f000000);
            }
            bozo::fcompare(ctx, bozo::ps2f::lt(c0_98, steerTarget));
            if (bozo::fcond(ctx))
            {
                steerTarget = c0_98;
            }
            {
                const uint32_t carId2 = as<Vehicle>(vehicleSaved)->carId;
                // axleHeading;
                f[14] = 0x3da3d70au; // 0.08f
                const uint32_t slotOffset = carId2 << 2;
                f[15] = 0x3b449ba6u; // 0.003f
                const uint32_t headingAt = slotOffset + sym::axleHeading.address;
                f[12] = element<&GameBss::axleHeading>(headingAt);
                call.leave(v0, headingAt);
                headingTable = sym::axleHeading.address;
            }
            if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
        afterSmoothEasyIn:
            carId4 = as<Vehicle>(vehicleSaved)->carId;
            call.leave(v0, carId4);
            call.leave(a0, 0xc);
            call.leave(v1, axleDataPage - 0x3fe8);
            f[12] = easedHeading;
            carSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId4, 0xcu));
            {
                const uint32_t slotOffset2 = carId4 << 2;
                const uint32_t headingAt2 = slotOffset2 + headingTable;
                element<&GameBss::axleHeading>(headingAt2) = easedHeading;
                const uint32_t handle = carSlotOffset + call.reg(v1);
                call.leave(v0, headingAt2);
                if (call.callGuest(8, kAnimationSetToPercent, kAfterAnimationSetToPercent, {argIn(a0, handle)})) return;
            }
        afterAnimationSetToPercent:
            axleSlot = as<Vehicle>(vehicleSaved)->carId;
            goto checkJump;
        }
        call.leave(s3, 0x500000);
    }
resetHeading:
    {
        const uint32_t slotOffset3 = axleSlot << 2;
        // axleHeading;
        f[0] = 0x3f000000u;
        const uint32_t headingAt3 = slotOffset3 + sym::axleHeading.address;
        element<&GameBss::axleHeading>(headingAt3) = 0x3f000000u;
        call.leave(at, 0x3f000000);
    }
checkJump:
    call.leave(v1, 0xc);
    call.leave(v0, call.reg(s3) - 0x3f70);
    // type: v0 GameBss 0x90
    carSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, axleSlot, 0xcu));
    {
        const uint32_t animHandle = carSlotOffset + call.reg(v0);
        charInstance = as<AnimHandle>(animHandle)->charInstance;
        axlePage = 0x500000;
        call.leave(v1, charInstance);
    }
    if (wide(charInstance) == 0)
        goto afterAxleForceLanding;
    {
        const uint32_t landingBase = axlePage - 0x3ef8;
        const uint32_t landingAt = carSlotOffset + landingBase;
        axleLanding = element<&GameBss::axleLanding>(landingAt);
        const uint64_t savedRa2 = as<VehicleAxleUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, landingAt);
        call.leave(v1, axleLanding);
        call.leave64(ra, savedRa2);
    }
    if (wide(axleLanding) == 0)
        goto done;
    airborne2 = as<Vehicle>(vehicleSaved)->airborne;
    {
        const bool c = wide(airborne2) == 0;
        axlePage = 0x500000;
        if (c)
            goto onGround;
    }
    {
        const uint32_t slotOffset4 = axleSlot << 2;
        const uint32_t stateBase = axlePage - 0x3e30;
        const uint32_t stateAt = slotOffset4 + stateBase;
        axleState = element<&GameBss::axleState>(stateAt);
        call.leave(v0, 0x500000);
        call.leave(v1, stateAt);
        call.leave(a0, axleState);
        call.leave(a1, 1);
    }
    if (wide(axleState) != 1ull)
    {
        flags478Byte6 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte6));
        call.leave64(v0, flags478Byte6);
        if (flags478Byte6 != 0)
        {
            if (call.callGuest(8, kAxleForceAirborne, kAfterAxleForceAirborne, {argIn64(a0, thisVehicle.full())})) return;
        afterAxleForceAirborne:
            axleSlot = as<Vehicle>(vehicleSaved)->carId;
        }
        else
        {
            if (call.callGuest(8, kAxleCheckAirborneStart, kAfterAxleCheckAirborneStart, {argIn64(a0, thisVehicle.full())})) return;
        afterAxleCheckAirborneStart:
            axleSlot = as<Vehicle>(vehicleSaved)->carId;
        }
        axlePage = 0x500000;
    }
    {
        const uint32_t slotOffset5 = axleSlot << 2;
        const uint32_t fallTimeBase = axlePage - 0x3e58;
        // type: fallTimeAt GameBss 0x1a8
        fallTime = as<Vehicle>(vehicleSaved)->tires[1].fallTime;
        f[0] = fallTime;
        const uint32_t fallTimeAt = slotOffset5 + fallTimeBase;
        element<&GameBss::axleFallTime>(fallTimeAt) = fallTime;
        call.leave(v0, fallTimeBase);
        call.leave(v1, fallTimeAt);
    }
    goto afterAxleForceLanding;
onGround:
    {
        const uint32_t slotOffset6 = axleSlot << 2;
        const uint32_t stateBase2 = call.reg(v0) - 0x3e30;
        // type: stateAt2 GameBss 0x1d0
        const uint32_t stateAt2 = slotOffset6 + stateBase2;
        axleState2 = element<&GameBss::axleState>(stateAt2);
        const uint64_t savedRa3 = as<VehicleAxleUpdateFrame>(call.sp())->savedRa;
        call.leave(v0, stateBase2);
        call.leave(v1, stateAt2);
        call.leave(a0, axleState2);
        call.leave(a1, 1);
        call.leave64(ra, savedRa3);
    }
    if (wide(axleState2) != 1ull)
        goto done;
    if (call.callGuest(8, kAxleForceLanding, kAfterAxleForceLanding, {argIn64(a0, thisVehicle.full())})) return;
afterAxleForceLanding:
    call.leave64(ra, as<VehicleAxleUpdateFrame>(call.sp())->savedRa);
done:
    call.leave64(s3, as<VehicleAxleUpdateFrame>(call.sp())->savedS3);
exit:
    call.leave64(s2, as<VehicleAxleUpdateFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleAxleUpdateFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleAxleUpdateFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x50);
    return;
}
TMB_RESUMES(0x10e280, 0x10e2f0u, 0x10e310u, 0x10e3acu, 0x10e3d4u, 0x10e468u, 0x10e478u, 0x10e4bcu);
TMB_WAITS(0x10e280);
