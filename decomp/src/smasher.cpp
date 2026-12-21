// TMB decompilation: smasher. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/TheGame.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::RegVar;
using tmb::decomp::wide;
using tmb::decomp::records::TheGame;
using tmb::decomp::argIn64;
using tmb::decomp::argIn;
#include "smalldata.h"
using tmb::decomp::sdata;
#include "tmb/decomp/routine.h"
#include "records/GameConst.h"
#include "frames/smasher.h"
#include "records/Camera.h"
#include "records/TakeHitDat.h"
#include "records/Smashers.h"
#include "records/Vehicle.h"
#include "tmb/decomp/lifted.h"
#include "bozo/recomp.h"

#include <cstddef>
#include <cstdint>

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::records::GameConst;
using tmb::decomp::fieldAt;
using namespace tmb::decomp::frames;
using tmb::decomp::records::Camera;
using tmb::decomp::element;
using tmb::decomp::records::TakeHitDat;
using tmb::decomp::records::Smashers;
using tmb::decomp::records::Vehicle;

// void Smashers::InitBefore(void): clears +0x38, then the four words +0xc down to +0, then +0x1c down to +0x10. a0
// the word, v0 the count down (3 to -1), v1 this + 0x10.
TMB_ROUTINE(0x169960, "InitBefore__8Smashers", calls, none)
{
    enum
    {
        v0 = 2, v1 = 3, a0 = 4
    };
    enum : uint32_t
    {
        kFirst = 0x169970, kSecond = 0x169998
    };
    const RegVar carsLeft{call, v0}; // v0, role 2,4
    const RegVar smashersSelf{call, a0}; // a0, role 0
    switch (call.from)
    {
    case 0:
        call.leave(v1, smashersSelf + 0x10);
        fieldAt<&TheGame::smasherState>(smashersSelf + 0x38) = 0;
        call.leave(v0, 3);
        call.leave(a0, smashersSelf + 0xc);
        break;
    case kFirst:
        break;
    case kSecond:
        goto second;
    default:
        return;
    }
    for (;;)
    {
        as<Smashers>(call.reg(a0) - 0xc)->cameraCars[3] = 0;
        carsLeft = call.reg(v0) - 1;
        call.leave(a0, call.reg(a0) - 4);
        if (static_cast<int64_t>(carsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kFirst))
            return;
    }
    call.leave(a0, call.reg(v1) + 0xc);
    call.leave(v0, 3);
second:
    for (;;)
    {
        as<Smashers>(call.reg(a0) - 0x1c)->caughtCars[3] = 0;
        carsLeft = call.reg(v0) - 1;
        call.leave(a0, call.reg(a0) - 4);
        if (static_cast<int64_t>(carsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kSecond))
            return;
    }
}
TMB_RESUMES(0x169960, 0x169970u, 0x169998u);
// void Smashers::Init(void): sets the hit id +0x40 = 0x271b, gets the two animations (animationGetHandle(0x13ec): id
// 4 into +0x20, id 3 into +0x2c). With both loaded the second is set to frame 0, reset to normal speed and started,
// with the timer +0x3c = 120 and the state +0x38 = 1; else the state is 0. Clears the caught cars +0x10..+0x1c and
// +0x44..+0x50 (last first), then tail-calls initSmasherSound(this + 0x44). s0 this, s1 the second animation.
TMB_ROUTINE(0x1699c0, "Init__8Smashers", calls, none)
{
    uint32_t smasherAnim1;
    uint32_t smasherAnim2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kInitSmasherSound = 0x177d70, kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationSetToFrame = 0x1bdf90, kAnimationResetSpeed = 0x1be3a0, kAfterAnimationGetHandle1 = 0x1699f4, kAfterAnimationGetHandle2 = 0x169a08, kAfterAnimationSetToFrame = 0x169a2c, kAfterAnimationResetSpeed = 0x169a34, kAfterAnimationStart = 0x169a40, kNextCar = 0x169a60, kNextCar2 = 0x169a88
    };
    const RegVar cameraCarCursor{call, v0}; // v0, role 9
    const RegVar caughtCarCursor{call, v0}; // v0, role 11
    const RegVar carsLeft{call, v1}; // v1, role 7,9
    const RegVar secondAnimHandle{call, s1}; // s1, role 1
    uint32_t self = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationSetToFrame:
        goto afterAnimationSetToFrame;
    case kAfterAnimationResetSpeed:
        goto afterAnimationResetSpeed;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    case kNextCar:
        goto nextCar;
    case kNextCar2:
        goto nextCar2;
    default:
        return;
    }
    call.open64(0x30, {{s0, 0}, {s1, 0x10}, {ra, 0x20}});
    {
        {
            const uint64_t smashersArg = call.reg64(a0);
            const uint32_t animHandle = static_cast<uint32_t>(smashersArg) + 0x20;
            fieldAt<&TheGame::smasherHitId>(static_cast<uint32_t>(smashersArg) + 0x40) = 0x271bu;
            const uint32_t secondAnim = static_cast<uint32_t>(smashersArg) + 0x2c;
            const uint64_t smashersSaved = smashersArg;
            self = static_cast<uint32_t>(smashersSaved);
            call.leave(v0, 0x271b);
            call.leave(a0, animHandle);
            call.leave(a1, 0x13ec);
            call.leave(a2, 0);
            call.leave(a3, 4);
            call.leave64(s0, smashersSaved);
            secondAnimHandle = secondAnim;
        }
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2, {argIn64(a0, secondAnimHandle.full()), argIn(a1, 0x13ec), argIn(a2, 0), argIn(a3, 3)})) return;
afterAnimationGetHandle2:
    smasherAnim1 = fieldAt<&TheGame::smasherAnim1>(self + 0x20);
    call.leave(v0, smasherAnim1);
    if (wide(smasherAnim1) == 0)
    {
        as<Smashers>(self)->state = 0;
    }
    else
    {
        smasherAnim2 = fieldAt<&TheGame::smasherAnim2>(self + 0x2c);
        call.leave(v0, smasherAnim2);
        if (wide(smasherAnim2) == 0)
        {
            as<Smashers>(self)->state = 0;
            goto clearCars;
        }
        f[12] = 0;
        if (call.callGuest(8, kAnimationSetToFrame, kAfterAnimationSetToFrame, {argIn64(a0, secondAnimHandle.full())})) return;
    afterAnimationSetToFrame:
        if (call.callGuest(8, kAnimationResetSpeed, kAfterAnimationResetSpeed, {argIn64(a0, secondAnimHandle.full())})) return;
    afterAnimationResetSpeed:
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn64(a0, secondAnimHandle.full()), argIn(a1, 1)})) return;
    afterAnimationStart:
        {
            fieldAt<&TheGame::smasherTimer>(self + 0x3c) = 0x78u;
            fieldAt<&TheGame::smasherState>(self + 0x38) = 1u;
        }
    }
clearCars:
    cameraCarCursor = self + 0xc;
    call.leave(a1, self + 0x10);
    call.leave(a0, self + 0x44);
    call.leave(v1, 3);
    while (true)
    {
nextCar:
        element<&Smashers::cameraCars>(cameraCarCursor) = 0;
        carsLeft = call.reg(v1) - 0x1;
        call.leave(v0, cameraCarCursor - 0x4);
        if (static_cast<int64_t>(carsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kNextCar)) return;
    }
    caughtCarCursor = call.reg(a1) + 0xc;
    call.leave(v1, 3);
    while (true)
    {
nextCar2:
        element<&Smashers::caughtCars>(caughtCarCursor) = 0;
        carsLeft = call.reg(v1) - 0x1;
        call.leave(v0, caughtCarCursor - 0x4);
        if (static_cast<int64_t>(carsLeft.full()) < 0)
            break;
        if (call.checkpoint(32, kNextCar2)) return;
    }
    finish();
    call.jumpGuest(kInitSmasherSound);
    return;
}
TMB_RESUMES(0x1699c0, 0x1699f4u, 0x169a08u, 0x169a2cu, 0x169a34u, 0x169a40u, 0x169a60u, 0x169a88u);
TMB_WAITS(0x1699c0);

// void Smashers::smasherCheckForEscapedCars(void): for each of the four caught cars (+0x10..+0x1c) further than 105
// from the press (1323, 207, 42) (mathfDist2 from the car's +0x1d0) and alive (+0x17c0 >= 21): its byte +0x481 is
// cleared, a hit (InitTakeHitInfo with the car's position, DispatchHit(interactives, car + 0x1a0, 2, hit id +0x40,
// car +0x20b0)) is sent, the camera reattached (reattachCamera(game, +0x20c0)) when it was detached (+0x20bc) and the
// slot cleared. s3 this, s1 the slot, s4 the count, s0 the car, s2 its position, f20 105.
TMB_ROUTINE(0x169f18, "smasherCheckForEscapedCars__8Smashers", calls, none)
{
    uint32_t hasCamera;
    uint32_t recentlyHit;
    uint32_t vehicle;
    enum
    {
        at = 1, v0 = 2, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReattachCamera = 0x115b28, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kMathfDist2 = 0x1db9d8, kMathfSetFVector = 0x1dc008, kAfterMathfSetFVector = 0x169f80, kAfterMathfDist2 = 0x169f8c, kAfterInitTakeHitInfo = 0x169fb8, kAfterDispatchHit = 0x169fd8, kAfterReattachCamera = 0x169ff0, kNextCar = 0x169f50
    };
    const RegVar hitInfo{call, v0}; // v0, role 4
    const RegVar carAt{call, s0}; // s0, role 1
    const RegVar carPosition{call, s2}; // s2, role 1
    const RegVar thisSmashers{call, s3}; // s3, role 1
    const RegVar caughtSlot{call, s1}; // s1
    const RegVar slotsLeft{call, s4}; // s4
    uint32_t positionAtSaved = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t slot = caughtSlot; // what s1 holds (a resume re-enters here)
    uint32_t count = slotsLeft; // what s4 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s3); // what s3 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &carDistance = f[0]; // f0, role 2
    switch (call.from)
    {
    case 0:
        break;
    case kNextCar:
        goto nextCar;
    case kAfterMathfSetFVector:
        goto afterMathfSetFVector;
    case kAfterMathfDist2:
        goto afterMathfDist2;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kAfterReattachCamera:
        goto afterReattachCamera;
    default:
        return;
    }
    call.open64(0x80, {{s3, 0x40}, {s4, 0x50}, {s1, 0x20}, {ra, 0x60}, {s2, 0x30}, {s0, 0x10}});
    {
        as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedF20 = f[20];
        const uint64_t smashersArg = call.reg64(a0);
        const uint32_t caughtCarsAt = static_cast<uint32_t>(smashersArg) + 0x10;
        f[20] = 0x42d20000u;
        caughtSlot = caughtCarsAt;
        slot = caughtSlot;
        thisSmashers.setFull(smashersArg);
        self = thisSmashers;
        slotsLeft = 3;
        count = slotsLeft;
    }
nextCar:
    {
        vehicle = element<&Smashers::caughtCars>(slot);
        // type: vehicle Vehicle
        const uint64_t hitInfoAt = call.reg64(sp);
        f[12] = 0x44a56000u; // 1323.0f
        const uint32_t countMinus1 = count - 0x1;
        f[13] = 0x434f0000u;
        f[14] = 0x42280000u;
        const uint32_t positionAt = vehicle + offsetof(Vehicle, position);
        call.leave(at, 0x42280000);
        call.leave64(a0, hitInfoAt);
        carAt = vehicle;
        vehicleSaved = carAt;
        carPosition = positionAt;
        positionAtSaved = carPosition;
        slotsLeft = countMinus1;
        count = slotsLeft;
    }
    if (wide(vehicle) != 0)
    {
         if (call.callGuest(8, kMathfSetFVector, kAfterMathfSetFVector)) return;
    afterMathfSetFVector:
        if (call.callGuest(8, kMathfDist2, kAfterMathfDist2, {argIn64(a1, call.reg64(sp)), argIn64(a0, carPosition.full())})) return;
    afterMathfDist2:
        // type: s0 Vehicle
        bozo::fcompare(ctx, bozo::ps2f::lt(f[20], carDistance));
        if (!bozo::fcond(ctx))
            goto carDone;
        {
            const uint32_t framesSinceHit_17c0 = as<Vehicle>(vehicleSaved)->framesSinceHit_17c0;
            recentlyHit = static_cast<int64_t>(wide(framesSinceHit_17c0)) < 21;
            call.leave(v0, recentlyHit);
        }
        if (wide(recentlyHit) != 0)
            goto carDone;
        as<Vehicle>(vehicleSaved)->caughtInTrapByte1 = 0;
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, sdata->game)})) return;
    afterInitTakeHitInfo:
        // type: s0 Vehicle
        // type: v0 TakeHitDat
        call.leave(a0, sdata->interactives);
        call.leave(a1, vehicleSaved + 0x1a0);
        call.leave(a3, as<Smashers>(self)->hitId);
        call.leave(a2, 2);
        call.leave(t0, as<Vehicle>(vehicleSaved)->ownerId);
        as<TakeHitDat>(hitInfo)->point = positionAtSaved;
        as<TakeHitDat>(hitInfo)->special = 0;
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit)) return;
    afterDispatchHit:
        // type: s0 Vehicle
        hasCamera = as<Vehicle>(vehicleSaved)->hasCamera;
        call.leave(v0, hasCamera);
        if (wide(hasCamera) == 0)
        {
            element<&Smashers::caughtCars>(slot) = 0;
            goto carDone;
        }
        if (call.callGuest(8, kReattachCamera, kAfterReattachCamera, {argIn(a1, as<Vehicle>(vehicleSaved)->viewIndex), argIn(a0, sdata->game)})) return;
    afterReattachCamera:
        element<&Smashers::caughtCars>(slot) = 0;
    }
carDone:
    caughtSlot = slot + 4;
    slot = caughtSlot;
    if (static_cast<int64_t>(slotsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kNextCar)) return;
        goto nextCar;
    }
    call.leave64(ra, as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedRa);
    slotsLeft.setFull(as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedS4);
    call.leave64(s3, as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedS3);
    call.leave64(s2, as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedS2);
    caughtSlot.setFull(as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedS1);
    call.leave64(s0, as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedS0);
    f[20] = as<SmashersSmasherCheckForEscapedCarsFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x169f18, 0x169f50u, 0x169f80u, 0x169f8cu, 0x169fb8u, 0x169fd8u, 0x169ff0u);
TMB_WAITS(0x169f18);

// void Smashers::SmasherHit(Vehicle *car): a car under the press. In states 2..4 (+0x38) the car is stunned
// (vehicleStunCar(car, 6)); in states 2 or 3 with the first animation (+0x20) stopped the state becomes 4 with the timer
// +0x3c = 120. Unless the car is already one of the four slots (+0x10..+0x1c), it takes the first free slot: its byte
// +0x481 = 1 and a hit (InitTakeHitInfo, DispatchHit(interactives, car + 0x1a0, 15, +0x40, car +0x20b0)). Then a car
// whose camera is attached (+0x20bc set) and whose camera slot (+0x20c0) is free gets the camera detached
// (detachCamera(game, slot, point)) at its position + (0, -200, 60) turned by the game's camera matrix (+0x150370 +
// 4 * slot, 0x1da298) and is stored in this + 4 * slot.
// s1 this, s2 the car, s0 the slot.
TMB_ROUTINE(0x169d48, "SmasherHit__8SmashersP7Vehicle", calls, none)
{
    uint32_t caughtCars3;
    uint32_t cameraCars;
    uint32_t caughtCars2;
    uint32_t stateMinus2Below3;
    uint32_t slotBelow4;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kDetachCamera = 0x115b38, kInitTakeHitInfo = 0x133dc0, kDispatchHit = 0x142d98, kVehicleStunCar = 0x1af4b8, kAnimationIsRunning = 0x1be660, kTransform1da298 = 0x1da298, kMathfAddVector = 0x1daef0, kAfterVehicleStunCar = 0x169d80, kAfterAnimationIsRunning = 0x169d98, kAfterInitTakeHitInfo = 0x169ddc, kAfterDispatchHit = 0x169e04, kAfterTransform = 0x169ed0, kAfterMathfAddVector = 0x169ee0, kAfterDetachCamera = 0x169efc, kCheckSlot = 0x169e14, kTakeSlot = 0x169dc8, kFindFree = 0x169e48
    };
    const RegVar caughtCarCursor{call, v1}; // v1, role 8
    const RegVar animRunning{call, v0}; // v0, role 5
    const RegVar hitInfo{call, v0}; // v0, role 9
    const RegVar slotInRange{call, v0}; // v0, role 12,17
    const RegVar slotOffset{call, v0}; // v0, role 13
    const RegVar freeSlot{call, a0}; // a0, role 9
    const RegVar slotCursor{call, s0}; // s0, role 1,2
    const RegVar pointOut{call, s0}; // s0, role 3
    const RegVar thisSmashers{call, s1}; // s1, role 1
    const RegVar hitCar{call, s2}; // s2
    uint32_t slot = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t smashersSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    switch (call.from)
    {
    case 0:
        break;
    case kAfterVehicleStunCar:
        goto afterVehicleStunCar;
    case kAfterAnimationIsRunning:
        goto afterAnimationIsRunning;
    case kTakeSlot:
        goto takeSlot;
    case kAfterInitTakeHitInfo:
        goto afterInitTakeHitInfo;
    case kAfterDispatchHit:
        goto afterDispatchHit;
    case kCheckSlot:
        goto checkSlot;
    case kFindFree:
        goto findFree;
    case kAfterTransform:
        goto afterTransform;
    case kAfterMathfAddVector:
        goto afterMathfAddVector;
    case kAfterDetachCamera:
        goto afterDetachCamera;
    default:
        return;
    }
    call.open64(0x60, {{s2, 0x40}, {s1, 0x30}, {ra, 0x50}, {s0, 0x20}});
    {
        const uint64_t smashers = call.reg64(a0);
        const uint32_t state = as<Smashers>(static_cast<uint32_t>(smashers))->state;
        const uint32_t stateMinus2 = state - 0x2;
        stateMinus2Below3 = wide(stateMinus2) < 0x3ull;
        const uint64_t car = call.reg64(a1);
        call.leave(v0, stateMinus2Below3);
        thisSmashers.setFull(smashers);
        smashersSaved = thisSmashers;
        hitCar.setFull(car);
    }
    if (wide(stateMinus2Below3) == 0)
        goto afterDetachCamera;
    if (call.callGuest(8, kVehicleStunCar, kAfterVehicleStunCar, {argIn64(a0, hitCar.full()), argIn(a1, 6)})) return;
afterVehicleStunCar:
    {
        const uint32_t state2 = as<Smashers>(smashersSaved)->state;
        slotBelow4 = static_cast<int64_t>(wide(state2)) < 4;
        call.leave(v0, slotBelow4);
    }
    if (wide(slotBelow4) == 0)
    {
        call.leave(v0, as<Smashers>(smashersSaved)->caughtCars[0]);
    }
    else
    {
        if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning, {argIn(a0, smashersSaved + 0x20)})) return;
    afterAnimationIsRunning:
        if (animRunning.full() != 0)
        {
            call.leave(v0, as<Smashers>(smashersSaved)->caughtCars[0]);
            goto findCar;
        }
        {
            as<Smashers>(smashersSaved)->state = 4u;
            as<Smashers>(smashersSaved)->timer = 0x78u;
            const uint32_t caughtCars = as<Smashers>(smashersSaved)->caughtCars[0];
            call.leave(v0, caughtCars);
            call.leave(v1, 0x78);
        }
    }
findCar:
    call.leave(a1, 0);
    call.leave(a0, 0);
    if (call.reg64(v0) != hitCar.full())
        goto nextSlot;
    call.leave(a1, 1);
    goto found;
takeSlot:
    {
        call.write<uint32_t>(slot, hitCar);
        as<Vehicle>(hitCar)->caughtInTrapByte1 = 1u;
        const uint32_t game = sdata->game;
        call.leave(v0, 1);
        if (call.callGuest(8, kInitTakeHitInfo, kAfterInitTakeHitInfo, {argIn(a0, game)})) return;
    }
afterInitTakeHitInfo:
    // type: v0 TakeHitDat
    {
        const uint32_t vehicle = call.read<uint32_t>(slot);
        // type: vehicle Vehicle
        const uint32_t interactives = sdata->interactives;
        const uint32_t point = vehicle + 0x1d0;
        const uint32_t ownerId = as<Vehicle>(vehicle)->ownerId;
        const uint32_t hitId = as<Smashers>(smashersSaved)->hitId;
        const uint32_t driveForwardAt = vehicle + offsetof(Vehicle, driveForward);
        as<TakeHitDat>(hitInfo)->point = point;
        as<TakeHitDat>(hitInfo)->special = 0;
        call.leave(v1, point);
        if (call.callGuest(8, kDispatchHit, kAfterDispatchHit, {argIn(a0, interactives), argIn(a1, driveForwardAt), argIn(a2, 0xf), argIn(a3, hitId), argIn(t0, ownerId)})) return;
    }
afterDispatchHit:
    call.leave(v0, as<Vehicle>(hitCar)->hasCamera);
    goto checkCamera;
nextSlot:
    call.leave(a0, call.reg(a0) + 1);
checkSlot:
    slotInRange = static_cast<int64_t>(call.reg64(a0)) < 4;
    {
        const bool c = slotInRange.full() == 0;
        slotOffset = call.reg(a0) << 2;
        if (!c)
        {
            {
                const uint32_t caughtCarAt = smashersSaved + slotOffset;
                caughtCars2 = element<&Smashers::caughtCars>(caughtCarAt + 0x10);
                call.leave(v0, caughtCarAt);
                call.leave(v1, caughtCars2);
            }
            if (wide(caughtCars2) != hitCar.full())
            {
                call.leave(a0, call.reg(a0) + 1);
                if (call.checkpoint(32, kCheckSlot)) return;
                goto checkSlot;
            }
            call.leave(a1, 1);
        }
    }
found:
    if (call.reg64(a1) != 0)
    {
        call.leave(v0, as<Vehicle>(hitCar)->hasCamera);
    }
    else
    {
        slotCursor = smashersSaved + 0x10;
        slot = slotCursor;
        call.leave(a0, 0);
        caughtCarCursor.setFull(call.reg64(s0));
        while (true)
        {
    findFree:
            caughtCars3 = element<&Smashers::caughtCars>(caughtCarCursor);
            call.leave(v0, caughtCars3);
            freeSlot = call.reg(a0) + 1;
            if (wide(caughtCars3) == 0)
            {
                if (call.checkpoint(32, kTakeSlot)) return;
                goto takeSlot;
            }
            call.leave(v1, caughtCarCursor + 4);
            slotInRange = static_cast<int64_t>(freeSlot.full()) < 4;
            slotCursor = slot + 4;
            slot = slotCursor;
            if (slotInRange.full() == 0)
                break;
            if (call.checkpoint(32, kFindFree)) return;
        }
        call.leave(v0, as<Vehicle>(hitCar)->hasCamera);
    }
checkCamera:
    call.leave64(ra, as<SmashersSmasherHitFrame>(call.sp())->savedRa);
    if (call.reg64(v0) == 0)
        goto done;
    {
        const uint32_t viewIndex = as<Vehicle>(hitCar)->viewIndex;
        const uint32_t viewOffset = viewIndex << 2;
        const uint32_t cameraCarAt = smashersSaved + viewOffset;
        cameraCars = element<&Smashers::cameraCars>(cameraCarAt);
        call.leave(v0, cameraCars);
        call.leave(v1, cameraCarAt);
        call.leave(a0, viewOffset);
    }
    if (wide(cameraCars) != 0)
    {
        hitCar.setFull(as<SmashersSmasherHitFrame>(call.sp())->savedS2);
        goto exit;
    }
    {
        const uint32_t game2 = sdata->game;
        f[0] = 0xc3480000u;
        const uint32_t cameraBase = game2 + 0x150370u;
        f[1] = 0x42700000u;
        const uint32_t cameraAt = cameraBase + call.reg(a0);
        const uint32_t out = call.sp() + offsetof(SmashersSmasherHitFrame, cameraPoint);
        const uint32_t cs = element<&Camera::cs>(cameraAt);
        const uint64_t vector = call.reg64(sp);
        as<SmashersSmasherHitFrame>(call.sp())->cameraOffsetY = 0xc3480000u;
        as<SmashersSmasherHitFrame>(call.sp())->cameraOffsetZ = 0x42700000u;
        const uint32_t csPlus32 = cs + 0x20;
        as<SmashersSmasherHitFrame>(call.sp())->cameraOffsetX = 0;
        call.leave(at, 0x42700000);
        call.leave64(v0, 0x150370ull);
        call.leave(v1, cameraAt);
        call.leave(a0, csPlus32);
        call.leave64(a1, vector);
        call.leave(a2, out);
        pointOut = out;
        slot = pointOut;
    }
    if (call.callGuest(8, kTransform1da298, kAfterTransform)) return;
afterTransform:
    if (call.callGuest(8, kMathfAddVector, kAfterMathfAddVector, {argIn64(a0, pointOut.full()), argIn(a1, hitCar + 0x1d0), argIn64(a2, pointOut.full())})) return;
afterMathfAddVector:
    {
        const uint32_t view = call.read<uint32_t>(hitCar + 0x20c0);
        const uint64_t pointArg = pointOut.full();
        const uint32_t game3 = sdata->game;
        const uint32_t viewOffset2 = view << 2;
        const uint32_t cameraCarAt2 = smashersSaved + viewOffset2;
        element<&Smashers::cameraCars>(cameraCarAt2) = hitCar;
        call.leave(v0, cameraCarAt2);
        if (call.callGuest(8, kDetachCamera, kAfterDetachCamera, {argIn(a0, game3), argIn(a1, view), argIn64(a2, pointArg)})) return;
    }
afterDetachCamera:
    call.leave64(ra, as<SmashersSmasherHitFrame>(call.sp())->savedRa);
done:
    hitCar.setFull(as<SmashersSmasherHitFrame>(call.sp())->savedS2);
exit:
    call.leave64(s1, as<SmashersSmasherHitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<SmashersSmasherHitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x60);
    return;
}
TMB_RESUMES(0x169d48, 0x169d80u, 0x169d98u, 0x169dc8u, 0x169ddcu, 0x169e04u, 0x169e14u, 0x169e48u, 0x169ed0u, 0x169ee0u, 0x169efcu);
TMB_WAITS(0x169d48);

// void Smashers::SmasherCheck(void): the press's state machine (+0x38, 1..6 through the table at 0x4e8a20; others
// only update the sound). 1: counts the timer +0x3c down by the frame's fields (timerGetFieldsLastFrame); at 0 the
// first animation (+0x20) restarts at normal speed, state 2, timer 120. 2: once the first animation stops, state 3,
// timer 60. 3: at 0 the second animation (+0x2c) starts, timer 60, state 5. 4: at 0 it starts, timer 0, state 6. 2..4
// also check for escaped cars. 5 and 6: the caught cars (+0x10..+0x1c) alive (+0x17c0 >= 21) get their camera
// reattached and are let go; the second list (+0x10, again) alive gets byte +0x481 cleared and freed; once the second
// animation stops, state 1, timer 60. Every path ends in updateSmasherSound(this + 0x44, state, copies of the
// animations +0x2c and +0x20 (12 bytes each, at sp and sp+0x10)). s1 this, s4 the sound record, s3 sp+0x10, s0 the
// slot, s2 the count.
TMB_ROUTINE(0x169ab8, "SmasherCheck__8Smashers", calls, none)
{
    uint32_t cameraCars;
    uint32_t hasCamera;
    uint32_t caughtCars;
    uint32_t smasherCheckJumps;
    uint32_t recentlyHit;
    uint32_t recentlyHit2;
    uint32_t smasherStateMinus1Below6;
    uint32_t timerLeft;
    uint32_t timerLeft2;
    uint32_t timer2;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, t1 = 9, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, s6 = 22, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kReattachCamera = 0x115b28, kSmasherCheckForEscapedCars = 0x169f18, kUpdateSmasherSound = 0x178128, kAnimationStart = 0x1bde30, kAnimationResetSpeed = 0x1be3a0, kAnimationIsRunning = 0x1be660, kTimerGetFieldsLastFrame = 0x1f6a50, kAfterTimerGetFieldsLastFrame1 = 0x169b14, kAfterAnimationResetSpeed = 0x169b34, kAfterAnimationStart1 = 0x169b40, kAfterAnimationIsRunning1 = 0x169b60, kAfterSmasherCheckForEscapedCars1 = 0x169b80, kAfterTimerGetFieldsLastFrame2 = 0x169b90, kAfterAnimationStart2 = 0x169bac, kAfterSmasherCheckForEscapedCars2 = 0x169bc8, kAfterTimerGetFieldsLastFrame3 = 0x169bd8, kAfterAnimationStart3 = 0x169bf4, kAfterSmasherCheckForEscapedCars3 = 0x169c0c, kAfterReattachCamera = 0x169c64, kAfterAnimationIsRunning2 = 0x169cb4, kAfterUpdateSmasherSound = 0x169d1c, kReleaseCar = 0x169c30, kFreeCar = 0x169c80
    };
    const RegVar cameraCar{call, v1}; // v1, role 21
    const RegVar fieldsElapsed{call, v0}; // v0, role 4,11,15
    const RegVar animRunning{call, v0}; // v0, role 8,23
    const RegVar stateIndex{call, a0}; // a0, role 1
    const RegVar slotCursor{call, s0}; // s0, role 1,2,3
    const RegVar slotsLeft{call, s2}; // s2
    uint32_t slot = call.reg(s0); // what s0 holds (a resume re-enters here)
    uint32_t self = call.reg(s1); // what s1 holds (a resume re-enters here)
    const auto finish = [&] { call.close64(0xa0, {{s1, 0x30}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterTimerGetFieldsLastFrame1:
        goto afterTimerGetFieldsLastFrame1;
    case kAfterAnimationResetSpeed:
        goto afterAnimationResetSpeed;
    case kAfterAnimationStart1:
        goto afterAnimationStart1;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterSmasherCheckForEscapedCars1:
        goto afterSmasherCheckForEscapedCars1;
    case kAfterTimerGetFieldsLastFrame2:
        goto afterTimerGetFieldsLastFrame2;
    case kAfterAnimationStart2:
        goto afterAnimationStart2;
    case kAfterSmasherCheckForEscapedCars2:
        goto afterSmasherCheckForEscapedCars2;
    case kAfterTimerGetFieldsLastFrame3:
        goto afterTimerGetFieldsLastFrame3;
    case kAfterAnimationStart3:
        goto afterAnimationStart3;
    case kAfterSmasherCheckForEscapedCars3:
        goto afterSmasherCheckForEscapedCars3;
    case kReleaseCar:
        goto releaseCar;
    case kAfterReattachCamera:
        goto afterReattachCamera;
    case kFreeCar:
        goto freeCar;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterUpdateSmasherSound:
        goto afterUpdateSmasherSound;
    default:
        return;
    }
    call.open64(0xa0, {{s1, 0x30}, {ra, 0x90}, {s6, 0x80}, {s5, 0x70}, {s4, 0x60}, {s3, 0x50}, {s2, 0x40}, {s0, 0x20}});
    {
        {
            const uint64_t smashersArg = call.reg64(a0);
            const uint32_t smasherState = fieldAt<&TheGame::smasherState>(static_cast<uint32_t>(smashersArg) + 0x38);
            const uint32_t smasherStateMinus1 = smasherState - 0x1;
            smasherStateMinus1Below6 = wide(smasherStateMinus1) < 0x6ull;
            const uint64_t smashersSaved = smashersArg;
            self = static_cast<uint32_t>(smashersSaved);
            call.leave(v0, 0x4f0000);
            call.leave(v1, smasherStateMinus1Below6);
            stateIndex = smasherStateMinus1;
            call.leave64(s1, smashersSaved);
        }
    }
    if (wide(smasherStateMinus1Below6) == 0)
        goto otherState;
    {
        const uint32_t stateOffset = stateIndex << 2;
        const uint32_t jumpTable = call.reg(v0) - 0x75e0;
        const uint32_t jumpAt = stateOffset + jumpTable;
        smasherCheckJumps = element<&GameConst::smasherCheckJumps>(jumpAt);
        call.leave(v0, jumpTable);
        call.leave(v1, jumpAt);
        call.leave(a0, smasherCheckJumps);
    }
    {
        const uint32_t target = smasherCheckJumps;
        switch (target) { case 0x169b0c: goto stateWait; case 0x169b58: goto stateDown; case 0x169b88: goto stateUp; case 0x169bd0: goto stateHold; case 0x169c14: goto stateRelease; default: break; }
        call.jumpGuest(target);
        return;
    }
stateWait:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame1)) return;
afterTimerGetFieldsLastFrame1:
    {
        const uint32_t smasherTimer = fieldAt<&TheGame::smasherTimer>(self + 0x3c);
        timerLeft = smasherTimer - fieldsElapsed;
        fieldAt<&TheGame::smasherTimer>(self + 0x3c) = timerLeft;
        call.leave(v1, timerLeft);
    }
    if (static_cast<int64_t>(wide(timerLeft)) > 0)
        goto otherState;
    slotCursor = self + 0x20;
    slot = slotCursor;
    call.leave(s4, self + 0x44);
    if (call.callGuest(8, kAnimationResetSpeed, kAfterAnimationResetSpeed, {argIn64(a0, slotCursor.full())})) return;
afterAnimationResetSpeed:
    if (call.callGuest(8, kAnimationStart, kAfterAnimationStart1, {argIn64(a0, slotCursor.full()), argIn(a1, 1)})) return;
afterAnimationStart1:
    {
        fieldAt<&TheGame::smasherState>(self + 0x38) = 2u;
        const uint32_t firstAnimAt = call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnim);
        fieldAt<&TheGame::smasherTimer>(self + 0x3c) = 0x78u;
        call.leave(v0, 2);
        call.leave(v1, 0x78);
        call.leave(s3, firstAnimAt);
    }
    goto sound;
stateDown:
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1, {argIn(a0, self + 0x20)})) return;
afterAnimationIsRunning1:
    call.move(a0, s1);
    if (animRunning.full() == 0)
    {
        fieldAt<&TheGame::smasherState>(self + 0x38) = 3u;
        fieldAt<&TheGame::smasherTimer>(self + 0x3c) = 0x3cu;
        call.leave(v0, 3);
        call.leave(v1, 0x3c);
    }
    call.leave(s4, self + 0x44);
    if (call.callGuest(8, kSmasherCheckForEscapedCars, kAfterSmasherCheckForEscapedCars1)) return;
afterSmasherCheckForEscapedCars1:
    call.leave(s3, call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnim));
    goto sound;
stateUp:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame2)) return;
afterTimerGetFieldsLastFrame2:
    {
        const uint32_t smasherTimer2 = fieldAt<&TheGame::smasherTimer>(self + 0x3c);
        timerLeft2 = smasherTimer2 - fieldsElapsed;
        fieldAt<&TheGame::smasherTimer>(self + 0x3c) = timerLeft2;
        call.leave(v1, timerLeft2);
    }
    if (static_cast<int64_t>(wide(timerLeft2)) <= 0)
    {
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart2, {argIn(a0, self + 0x2c), argIn(a1, 1)})) return;
    afterAnimationStart2:
        {
            fieldAt<&TheGame::smasherTimer>(self + 0x3c) = 0x3cu;
            fieldAt<&TheGame::smasherState>(self + 0x38) = 5u;
            call.leave(v0, 0x3c);
            call.leave(v1, 5);
        }
    }
    call.move(a0, s1);
    call.leave(s4, self + 0x44);
    if (call.callGuest(8, kSmasherCheckForEscapedCars, kAfterSmasherCheckForEscapedCars2)) return;
afterSmasherCheckForEscapedCars2:
    call.leave(s3, call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnim));
    goto sound;
stateHold:
     if (call.callGuest(8, kTimerGetFieldsLastFrame, kAfterTimerGetFieldsLastFrame3)) return;
afterTimerGetFieldsLastFrame3:
    {
        const uint32_t timer = as<Smashers>(self)->timer;
        timer2 = timer - fieldsElapsed;
        as<Smashers>(self)->timer = timer2;
        call.leave(v1, timer2);
    }
    if (static_cast<int64_t>(wide(timer2)) <= 0)
    {
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart3, {argIn(a0, self + 0x2c), argIn(a1, 1)})) return;
    afterAnimationStart3:
        call.leave(v0, 6);
        as<Smashers>(self)->timer = 0;
        as<Smashers>(self)->state = 6u;
    }
    call.move(a0, s1);
    call.leave(s4, self + 0x44);
    if (call.callGuest(8, kSmasherCheckForEscapedCars, kAfterSmasherCheckForEscapedCars3)) return;
afterSmasherCheckForEscapedCars3:
    call.leave(s3, call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnim));
    goto sound;
stateRelease:
    call.leave(s6, self + 0x2c);
    call.leave(s5, self + 0x10);
    call.leave(s4, self + 0x44);
    call.leave(s3, call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnim));
    slotCursor.setFull(call.reg64(s1));
    slot = slotCursor;
    slotsLeft = 3;
releaseCar:
    cameraCars = element<&Smashers::cameraCars>(slot);
    cameraCar = cameraCars;
    // type: v1 Vehicle
    if (wide(cameraCars) == 0)
    {
        slotsLeft = slotsLeft - 0x1;
    }
    else
    {
        {
            const uint32_t framesSinceHit_17c0 = as<Vehicle>(cameraCars)->framesSinceHit_17c0;
            recentlyHit = static_cast<int64_t>(wide(framesSinceHit_17c0)) < 21;
            call.leave(v0, recentlyHit);
        }
        if (wide(recentlyHit) != 0)
        {
            slotsLeft = slotsLeft - 0x1;
            goto releaseStep;
        }
        hasCamera = as<Vehicle>(cameraCar)->hasCamera;
        call.leave(v0, hasCamera);
        if (wide(hasCamera) == 0)
        {
            element<&Smashers::cameraCars>(slot) = 0;
        }
        else
        {
            if (call.callGuest(8, kReattachCamera, kAfterReattachCamera, {argIn(a1, as<Vehicle>(cameraCar)->viewIndex), argIn(a0, sdata->game)})) return;
        afterReattachCamera:
            element<&Smashers::cameraCars>(slot) = 0;
        }
        slotsLeft = slotsLeft - 0x1;
    }
releaseStep:
    slotCursor = slot + 4;
    slot = slotCursor;
    if (static_cast<int64_t>(slotsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kReleaseCar)) return;
        goto releaseCar;
    }
    call.move(a0, s5);
    slotsLeft = 3;
freeCar:
    caughtCars = element<&Smashers::caughtCars>(call.reg(a0));
    call.leave(v1, caughtCars);
    // type: v1 Vehicle
    slotsLeft = slotsLeft - 0x1;
    if (wide(caughtCars) != 0)
    {
        {
            const uint32_t framesSinceHit_17c02 = as<Vehicle>(caughtCars)->framesSinceHit_17c0;
            recentlyHit2 = static_cast<int64_t>(wide(framesSinceHit_17c02)) < 21;
            call.leave(v0, recentlyHit2);
        }
        if (wide(recentlyHit2) != 0)
            goto freeNext;
        as<Vehicle>(call.reg(v1))->caughtInTrapByte1 = 0;
        element<&Smashers::caughtCars>(call.reg(a0)) = 0;
    }
freeNext:
    call.leave(a0, call.reg(a0) + 4);
    if (static_cast<int64_t>(slotsLeft.full()) >= 0)
    {
        if (call.checkpoint(32, kFreeCar)) return;
        goto freeCar;
    }
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2, {argIn64(a0, call.reg64(s6))})) return;
afterAnimationIsRunning2:
    if (animRunning.full() != 0)
    {
        call.leave(a1, fieldAt<&TheGame::smasherState>(self + 0x38));
        goto soundState;
    }
    {
        fieldAt<&TheGame::smasherState>(self + 0x38) = 1u;
        fieldAt<&TheGame::smasherTimer>(self + 0x3c) = 0x3cu;
        call.leave(v0, 1);
        call.leave(v1, 0x3c);
    }
    goto sound;
otherState:
    call.leave(s4, self + 0x44);
    call.leave(s3, call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnim));
sound:
    call.leave(a1, fieldAt<&TheGame::smasherState>(self + 0x38));
soundState:
    {
        const uint64_t soundRecord = call.reg64(s4);
        const uint64_t secondAnimPart = tmb::decomp::lifted::ldl(call, (self + 0x33), call.reg64(v0));
        const uint64_t secondAnimLow = tmb::decomp::lifted::ldr(call, (self + 0x2c), secondAnimPart);
        const uint32_t smasherAnim2Word2 = fieldAt<&TheGame::smasherAnim2Word2>(self + 0x34);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SmashersSmasherCheckFrame, secondAnimEnd)), secondAnimLow);
        tmb::decomp::lifted::sdr(call, call.sp(), secondAnimLow);
        as<SmashersSmasherCheckFrame>(call.sp())->secondAnimTail = smasherAnim2Word2;
        const uint64_t closing = call.reg64(s3);
        const uint64_t firstAnimPart = tmb::decomp::lifted::ldl(call, (self + 0x27), call.reg64(t0));
        const uint64_t firstAnimLow = tmb::decomp::lifted::ldr(call, (self + 0x20), firstAnimPart);
        const uint32_t smasherAnim1Word2 = fieldAt<&TheGame::smasherAnim1Word2>(self + 0x28);
        tmb::decomp::lifted::sdl(call, (call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnimEnd)), firstAnimLow);
        tmb::decomp::lifted::sdr(call, (call.sp() + offsetof(SmashersSmasherCheckFrame, firstAnim)), firstAnimLow);
        as<SmashersSmasherCheckFrame>(call.sp())->firstAnimTail = smasherAnim1Word2;
        const uint64_t opening = call.reg64(sp);
        call.leave64(v0, secondAnimLow);
        call.leave(v1, smasherAnim2Word2);
        if (call.callGuest(8, kUpdateSmasherSound, kAfterUpdateSmasherSound, {argIn64(a0, soundRecord), argIn64(a2, opening), argIn64(a3, closing), argIn64(t0, firstAnimLow), argIn(t1, smasherAnim1Word2)})) return;
    }
afterUpdateSmasherSound:
    return finish();
}
TMB_RESUMES(0x169ab8, 0x169b14u, 0x169b34u, 0x169b40u, 0x169b60u, 0x169b80u, 0x169b90u, 0x169bacu, 0x169bc8u, 0x169bd8u, 0x169bf4u, 0x169c0cu, 0x169c30u, 0x169c64u, 0x169c80u, 0x169cb4u, 0x169d1cu);
TMB_WAITS(0x169ab8);
