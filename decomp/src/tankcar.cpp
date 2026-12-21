// TMB decompilation: tankcar. Written by hand from the lifted routines; the rest stays lifted.
#include "symbols.h"
#include "records/GameConst.h"
using tmb::decomp::records::GameConst;
using tmb::decomp::argIn64;
using tmb::decomp::RegVar;
using tmb::decomp::argIn;
#include "records/GameBss.h"
#include "records/LeftTrackHandle.h"
#include "records/RightTrackHandle.h"
using tmb::decomp::records::GameBss;
using tmb::decomp::records::LeftTrackHandle;
using tmb::decomp::records::RightTrackHandle;
#include "records/Vehicle.h"
#include <bit>
using tmb::decomp::as;
using tmb::decomp::records::Vehicle;
#include "tmb/decomp/routine.h"
#include "frames/tankcar.h"
#include "bozo/recomp.h"

#include <cstdint>
using tmb::decomp::wide;

namespace sym = tmb::decomp::symbols;
using tmb::decomp::Call;
using tmb::decomp::element;
using namespace tmb::decomp::frames;

// void Vehicle::tankCarInit(void): gets the tank's two track animations for the car's player (+0x20a4; 12-byte
// handles): leftTrackHandle (animation 0x180, frame 0x1a) and rightTrackHandle (0x180, frame 0x1b); each found handle
// is set looping and started (the right one by the tail call animationStart).
TMB_ROUTINE(0x188bb0, "tankCarInit__7Vehicle", calls, none)
{
    uint32_t carId2;
    uint32_t carId3;
    uint32_t carId4;
    uint32_t carId5;
    uint32_t carId6;
    uint32_t animSet;
    uint32_t animSet2;
    uint32_t carId;
    enum
    {
        v0 = 2, v1 = 3, a0 = 4, a1 = 5, a2 = 6, a3 = 7, s0 = 16, s1 = 17, s2 = 18, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationGetHandle = 0x1bdc20, kAnimationStart = 0x1bde30, kAnimationLoop = 0x1be2c0, kAfterAnimationGetHandle1 = 0x188bec, kAfterAnimationLoop1 = 0x188c10, kAfterAnimationStart = 0x188c24, kAfterAnimationGetHandle2 = 0x188c48, kAfterAnimationLoop2 = 0x188c68
    };
    const RegVar handleOffset{call, v0}; // v0, role 3,12
    const RegVar rightHandleOffset{call, v1}; // v1, role 6
    const RegVar thisVehicle{call, s0}; // s0, role 1
    const RegVar trackHandles{call, s1}; // s1
    uint32_t trackHandleTable = trackHandles; // what s1 holds (a resume re-enters here)
    uint32_t handleSize = call.reg(s2); // what s2 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s0); // what s0 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    const auto finish = [&] { call.close64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}}); };
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationGetHandle1:
        goto afterAnimationGetHandle1;
    case kAfterAnimationLoop1:
        goto afterAnimationLoop1;
    case kAfterAnimationStart:
        goto afterAnimationStart;
    case kAfterAnimationGetHandle2:
        goto afterAnimationGetHandle2;
    case kAfterAnimationLoop2:
        goto afterAnimationLoop2;
    default:
        return;
    }
    call.open64(0x40, {{s2, 0x20}, {s1, 0x10}, {s0, 0}, {ra, 0x30}});
    {
        // leftTrackHandle;
        const uint64_t vehicle = call.reg64(a0);
        carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        call.leave(v0, 0x500000);
        call.leave(a1, 0x180);
        call.leave(a2, carId);
        call.leave(a3, 0x1a);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        trackHandles = sym::leftTrackHandle.address;
        trackHandleTable = trackHandles;
        call.leave(s2, 0xc);
        handleSize = call.reg(s2);
    }
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId, 0xcu));
    call.leave(a0, call.reg(a0) + trackHandleTable);
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle1)) return;
afterAnimationGetHandle1:
    carId2 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a0, carId2);
    handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId2, handleSize));
    {
        const uint32_t leftTrackHandle2 = handleOffset + trackHandleTable;
        animSet = as<LeftTrackHandle>(leftTrackHandle2)->animSet;
        call.leave(v0, animSet);
        call.leave(v1, leftTrackHandle2);
    }
    if (wide(animSet) == 0)
    {
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId2, handleSize));
    }
    else
    {
        if (call.callGuest(8, kAnimationLoop, kAfterAnimationLoop1, {argIn64(a0, call.reg64(v1)), argIn(a1, 1)})) return;
    afterAnimationLoop1:
        carId3 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId3);
        call.leave(a1, 1);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId3, handleSize));
        if (call.callGuest(8, kAnimationStart, kAfterAnimationStart, {argIn(a0, call.reg(v0) + trackHandleTable)})) return;
    afterAnimationStart:
        carId4 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId4);
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId4, handleSize));
    }
    {
        // rightTrackHandle;
        const uint32_t animHandle = call.reg(a0) + sym::rightTrackHandle.address;
        call.leave(v0, 0x500000);
        call.leave(a0, animHandle);
        call.leave(a1, 0x180);
        call.leave(a2, 0);
        call.leave(a3, 0x1b);
        trackHandles = sym::rightTrackHandle.address;
        trackHandleTable = trackHandles;
    }
    if (call.callGuest(8, kAnimationGetHandle, kAfterAnimationGetHandle2)) return;
afterAnimationGetHandle2:
    carId5 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(v0, carId5);
    rightHandleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId5, handleSize));
    {
        const uint32_t rightTrackHandle2 = rightHandleOffset + trackHandleTable;
        animSet2 = as<RightTrackHandle>(rightTrackHandle2)->animSet;
        const uint64_t savedRa = as<VehicleTankCarInitFrame>(call.sp())->savedRa;
        call.leave(v1, animSet2);
        call.leave(a0, rightTrackHandle2);
        call.leave64(ra, savedRa);
    }
    if (wide(animSet2) != 0)
    {
        if (call.callGuest(8, kAnimationLoop, kAfterAnimationLoop2, {argIn(a1, 1)})) return;
    afterAnimationLoop2:
        carId6 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId6);
        call.leave(a1, 1);
        handleOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId6, handleSize));
        call.leave(a0, handleOffset + trackHandleTable);
        finish();
        call.jumpGuest(kAnimationStart);
        return;
    }
    call.leave64(s2, as<VehicleTankCarInitFrame>(call.sp())->savedS2);
    trackHandles.setFull(as<VehicleTankCarInitFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTankCarInitFrame>(call.sp())->savedS0);
    call.leave(sp, call.sp() + 0x40);
    return;
}
TMB_RESUMES(0x188bb0, 0x188becu, 0x188c10u, 0x188c24u, 0x188c48u, 0x188c68u);
TMB_WAITS(0x188bb0);

// void Vehicle::tankCarUpdateTrack(void): runs the tank's tracks (handles of player +0x20a4 in leftTrackHandle and
// rightTrackHandle; both needed). A car that is out (+0x47c) pauses both. Otherwise stopped tracks resume. In the
// air (+0x490) the speed eases (smoothEasyIn into trackSpeed[player]) toward twice +0x314 when throttling (+0x588),
// -+0x314 when braking (+0x58a), 0 fast (0.15) with +0x58c, else 0 slowly (0.002), both tracks taking it. On the
// ground the speed is 7 * +0x2c4 (stored in trackSpeed); while +0x2d4 < 0.244444 the tracks differ by twice +0x2dc
// (left faster). Each track's direction follows its speed's sign (animationGetDirection/SetDirection) and its speed
// is |speed| (the right one by the tail call animationSetSpeed). f20 right, f21 left; saved at sp+0x70/sp+0x78.
TMB_ROUTINE(0x188ca8, "tankCarUpdateTrack__7Vehicle", calls, none)
{
    uint32_t topSpeed;
    uint32_t topSpeed2;
    uint32_t trackSpeed;
    uint64_t flags478Byte4;
    uint32_t carId8;
    uint32_t carId9;
    uint32_t carId10;
    uint32_t padDriveByte;
    uint32_t padDriveByte2;
    uint32_t padDriveByte4;
    uint32_t carId11;
    uint32_t carId12;
    uint32_t carId13;
    uint32_t carId14;
    uint32_t carId15;
    uint32_t carId16;
    uint32_t animSet;
    uint32_t animSet2;
    uint32_t carId;
    enum
    {
        at = 1, v0 = 2, v1 = 3, a0 = 4, a1 = 5, s0 = 16, s1 = 17, s2 = 18, s3 = 19, s4 = 20, s5 = 21, sp = 29, ra = 31
    };
    enum : uint32_t
    {
        kAnimationPause = 0x1be190, kAnimationResume = 0x1be210, kAnimationSetSpeed = 0x1be2e0, kAnimationSetDirection = 0x1be508, kAnimationGetDirection = 0x1be5f0, kAnimationIsRunning = 0x1be660, kSmoothEasyIn = 0x1ee1c8, kAfterAnimationPause = 0x188d20, kAfterAnimationIsRunning1 = 0x188d60, kAfterAnimationResume1 = 0x188d74, kAfterAnimationIsRunning2 = 0x188d84, kAfterAnimationResume2 = 0x188d9c, kAfterSmoothEasyIn = 0x188e58, kAfterAnimationGetDirection1 = 0x188ef4, kAfterAnimationSetDirection1 = 0x188f0c, kAfterAnimationGetDirection2 = 0x188f24, kAfterAnimationSetDirection2 = 0x188f3c, kAfterAnimationGetDirection3 = 0x188f68, kAfterAnimationSetDirection3 = 0x188f80, kAfterAnimationGetDirection4 = 0x188f9c, kAfterAnimationSetDirection4 = 0x188fb4, kAfterAnimationSetSpeed = 0x188fd0
    };
    const RegVar trackOffset{call, v0}; // v0, role 6
    const RegVar trackRunning{call, v0}; // v0, role 8,12
    const RegVar trackDirection{call, v0}; // v0, role 28,31,34,37
    const RegVar trackSlotOffset{call, v1}; // v1, role 1
    const RegVar rightTracks{call, s0}; // s0, role 1,9,10
    const RegVar trackSpeedTable{call, s0}; // s0, role 3,4,5,6
    const RegVar leftTracks{call, s0}; // s0, role 7,8
    const RegVar thisVehicle{call, s1}; // s1, role 1
    const RegVar trackSpeedPage{call, s2}; // s2, role 3,4
    const RegVar leftTrackBase{call, s3}; // s3, role 1
    const RegVar leftPageBase{call, s4}; // s4, role 1
    const RegVar rightPageBase{call, s5}; // s5, role 1
    uint32_t leftTrackTable = call.reg(s3); // what s3 holds (a resume re-enters here)
    uint32_t leftTrackPage = call.reg(s4); // what s4 holds (a resume re-enters here)
    uint32_t rightTrackPage = call.reg(s5); // what s5 holds (a resume re-enters here)
    uint32_t vehicleSaved = call.reg(s1); // what s1 holds (a resume re-enters here)
    [[maybe_unused]] auto *ctx = call.ctx;
    [[maybe_unused]] uint32_t *f = ctx->fu;
    uint32_t &easedSpeed = f[0]; // f0, role 7
    uint32_t &easeTo = f[13]; // f13
    uint32_t &easeRate = f[14]; // f14
    uint32_t &easeEpsilon = f[15]; // f15
    uint32_t &rightSpeed = f[20]; // f20
    uint32_t &leftSpeed = f[21]; // f21
    switch (call.from)
    {
    case 0:
        break;
    case kAfterAnimationPause:
        goto afterAnimationPause;
    case kAfterAnimationIsRunning1:
        goto afterAnimationIsRunning1;
    case kAfterAnimationResume1:
        goto afterAnimationResume1;
    case kAfterAnimationIsRunning2:
        goto afterAnimationIsRunning2;
    case kAfterAnimationResume2:
        goto afterAnimationResume2;
    case kAfterSmoothEasyIn:
        goto afterSmoothEasyIn;
    case kAfterAnimationGetDirection1:
        goto afterAnimationGetDirection1;
    case kAfterAnimationSetDirection1:
        goto afterAnimationSetDirection1;
    case kAfterAnimationGetDirection2:
        goto afterAnimationGetDirection2;
    case kAfterAnimationSetDirection2:
        goto afterAnimationSetDirection2;
    case kAfterAnimationGetDirection3:
        goto afterAnimationGetDirection3;
    case kAfterAnimationSetDirection3:
        goto afterAnimationSetDirection3;
    case kAfterAnimationGetDirection4:
        goto afterAnimationGetDirection4;
    case kAfterAnimationSetDirection4:
        goto afterAnimationSetDirection4;
    case kAfterAnimationSetSpeed:
        goto afterAnimationSetSpeed;
    default:
        return;
    }
    call.open64(0x80, {{s4, 0x40}, {s3, 0x30}, {s2, 0x20}, {s1, 0x10}, {ra, 0x60}, {s5, 0x50}, {s0, 0}});
    {
        // leftTrackHandle;
        const uint64_t vehicle = call.reg64(a0);
        as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF21 = f[21];
        as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF20 = f[20];
        carId = as<Vehicle>(static_cast<uint32_t>(vehicle))->carId;
        call.leave(v0, carId);
        thisVehicle.setFull(vehicle);
        vehicleSaved = thisVehicle;
        call.leave(s2, 0xc);
        leftTrackBase = sym::leftTrackHandle.address;
        leftTrackTable = leftTrackBase;
        leftPageBase = 0x500000;
        leftTrackPage = leftPageBase;
    }
    trackSlotOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId, 0xcu));
    {
        const uint32_t leftTrackHandle2 = trackSlotOffset + leftTrackTable;
        animSet = as<LeftTrackHandle>(leftTrackHandle2)->animSet;
        call.leave(v0, animSet);
        call.leave(a0, leftTrackHandle2);
        rightPageBase = 0x500000;
        rightTrackPage = rightPageBase;
    }
    if (wide(animSet) == 0)
        goto noLeft;
    {
        const uint32_t rightTrackOffset = rightTrackPage - 0x1c78;
        const uint32_t rightTrackHandle = trackSlotOffset + rightTrackOffset;
        animSet2 = as<RightTrackHandle>(rightTrackHandle)->animSet;
        const uint64_t savedRa = as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedRa;
        call.leave(v0, rightTrackHandle);
        call.leave(v1, animSet2);
        rightTracks = rightTrackOffset;
        call.leave64(ra, savedRa);
    }
    if (wide(animSet2) == 0)
        goto noRight;
    flags478Byte4 = static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->flags478Byte4));
    call.leave64(v0, flags478Byte4);
    if (flags478Byte4 != 0)
    {
         if (call.callGuest(8, kAnimationPause, kAfterAnimationPause)) return;
    afterAnimationPause:
        carId8 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId8);
        call.leave64(ra, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedRa);
        trackOffset.setFull(bozo::mult(ctx->hi, ctx->lo, carId8, call.reg(s2)));
        call.leave64(s5, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS5);
        call.leave64(s4, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS4);
        call.leave64(s3, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS3);
        call.leave64(s2, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS2);
        call.leave(a0, trackOffset + rightTracks);
        call.leave64(s1, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS1);
        call.leave64(s0, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS0);
        f[21] = as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF21;
        f[20] = as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF20;
        call.leave(sp, call.sp() + 0x80);
        call.jumpGuest(kAnimationPause);
        return;
    }
     if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning1)) return;
afterAnimationIsRunning1:
    carId9 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a0, carId9);
    if (trackRunning.full() == 0)
    {
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId9, call.reg(s2)));
        if (call.callGuest(8, kAnimationResume, kAfterAnimationResume1, {argIn(a0, call.reg(v0) + leftTrackTable)})) return;
    afterAnimationResume1:
        call.leave(a0, as<Vehicle>(vehicleSaved)->carId);
    }
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s2)));
    if (call.callGuest(8, kAnimationIsRunning, kAfterAnimationIsRunning2, {argIn(a0, call.reg(v0) + call.reg(s0))})) return;
afterAnimationIsRunning2:
    if (trackRunning.full() != 0)
    {
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
    }
    else
    {
        carId10 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId10);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId10, call.reg(s2)));
        if (call.callGuest(8, kAnimationResume, kAfterAnimationResume2, {argIn(a0, call.reg(v0) + call.reg(s0))})) return;
    afterAnimationResume2:
        call.leave64(v0, static_cast<uint64_t>(static_cast<int8_t>(as<Vehicle>(vehicleSaved)->rolledOver)));
    }
    if (call.reg64(v0) == 0)
    {
        f[3] = as<Vehicle>(vehicleSaved)->speed;
        goto ground;
    }
    padDriveByte = as<Vehicle>(vehicleSaved)->padDriveByte;
    call.leave(v0, padDriveByte);
    trackSpeedPage = 0x500000;
    if (wide(padDriveByte) != 0)
    {
        {
            const uint32_t carId2 = as<Vehicle>(vehicleSaved)->carId;
            topSpeed = as<Vehicle>(vehicleSaved)->topSpeed;
            const uint32_t trackSpeedBase = 0x500000u - 0x1c00;
            const uint32_t slotOffset = carId2 << 2;
            easeRate = 0x3d23d70au; // 0.04f
            const uint32_t trackSpeedAt = slotOffset + trackSpeedBase;
            easeTo = bozo::fadd(ctx, topSpeed, topSpeed);
            easeEpsilon = 0x3c23d70au; // 0.01f
            f[12] = element<&GameBss::trackSpeed>(trackSpeedAt);
            call.leave(v0, trackSpeedAt);
            trackSpeedTable = trackSpeedBase;
        }
    }
    else
    {
        padDriveByte2 = as<Vehicle>(vehicleSaved)->padDriveByte2;
        call.leave(v0, padDriveByte2);
        trackSpeedTable = 0x500000u - 0x1c00;
        if (wide(padDriveByte2) != 0)
        {
            {
                const uint32_t carId3 = as<Vehicle>(vehicleSaved)->carId;
                topSpeed2 = as<Vehicle>(vehicleSaved)->topSpeed;
                const uint32_t slotOffset2 = carId3 << 2;
                easeRate = 0x3d23d70au; // 0.04f
                const uint32_t tableAt = slotOffset2 + trackSpeedTable;
                easeTo = topSpeed2 ^ 0x80000000;
                easeEpsilon = 0x3c23d70au; // 0.01f
                f[12] = element<&GameConst::EXCEPTION_TABLE_4f6e14>(tableAt);
                call.leave(v0, tableAt);
            }
            goto ease;
        }
        padDriveByte4 = as<Vehicle>(vehicleSaved)->padDriveByte4;
        call.leave(v0, padDriveByte4);
        trackSpeedPage = 0x500000;
        if (wide(padDriveByte4) != 0)
        {
            {
                const uint32_t carId4 = as<Vehicle>(vehicleSaved)->carId;
                const uint32_t trackSpeedBase2 = 0x500000u - 0x1c00;
                easeTo = 0;
                easeRate = 0x3e19999au; // 0.15f
                const uint32_t slotOffset3 = carId4 << 2;
                call.leave(v0, slotOffset3);
                trackSpeedTable = trackSpeedBase2;
            }
        }
        else
        {
            const uint32_t carId5 = as<Vehicle>(vehicleSaved)->carId;
            const uint32_t trackSpeedBase3 = 0x500000u - 0x1c00;
            easeTo = 0;
            const uint32_t slotOffset4 = carId5 << 2;
            easeRate = 0x3b03126fu; // 0.002f
            call.leave(v0, slotOffset4);
            trackSpeedTable = trackSpeedBase3;
        }
        call.leave(v0, call.reg(v0) + trackSpeedTable);
        easeEpsilon = 0x3c23d70au; // 0.01f
        f[12] = element<&GameBss::trackSpeed>(call.reg(v0));
    }
ease:
     if (call.callGuest(8, kSmoothEasyIn, kAfterSmoothEasyIn)) return;
afterSmoothEasyIn:
    {
        const uint32_t carId6 = as<Vehicle>(vehicleSaved)->carId;
        const uint32_t slotOffset5 = carId6 << 2;
        const uint32_t trackSpeedAt2 = slotOffset5 + trackSpeedTable;
        element<&GameBss::trackSpeed>(trackSpeedAt2) = easedSpeed;
        const uint32_t trackSpeedBase4 = trackSpeedPage - 0x1c00;
        const uint32_t slotOffset6 = carId6 << 2;
        const uint32_t trackSpeedAt3 = slotOffset6 + trackSpeedBase4;
        trackSpeed = element<&GameBss::trackSpeed>(trackSpeedAt3);
        rightSpeed = trackSpeed;
        leftSpeed = trackSpeed;
        call.leave(v0, trackSpeedAt3);
        call.leave(v1, trackSpeedBase4);
        call.leave(a0, carId6);
    }
    goto leftDirection;
ground:
    call.leave(at, 0x40e00000); // 7.0f
    {
        const uint32_t absSpeed = as<Vehicle>(vehicleSaved)->absSpeed;
        const uint32_t c0_244444 = 0x3e7a4fa5u; // 0.244444f
        const uint32_t groundTrackSpeed = bozo::fmul(ctx, f[3], 0x40e00000u);
        bozo::fcompare(ctx, bozo::ps2f::lt(absSpeed, c0_244444));
        f[0] = c0_244444;
        f[1] = 0x40e00000u;
        f[2] = absSpeed;
        rightSpeed = groundTrackSpeed;
        leftSpeed = groundTrackSpeed;
    }
    if (bozo::fcond(ctx))
    {
        {
            const uint32_t steerRatio = as<Vehicle>(vehicleSaved)->steerRatio;
            const uint32_t steerDiff = bozo::fadd(ctx, steerRatio, steerRatio);
            const uint32_t fasterLeft = bozo::fadd(ctx, rightSpeed, steerDiff);
            const uint32_t slowerRight = bozo::fsub(ctx, rightSpeed, steerDiff);
            f[0] = steerDiff;
            rightSpeed = slowerRight;
            leftSpeed = fasterLeft;
        }
    }
    {
        const uint32_t carId7 = as<Vehicle>(vehicleSaved)->carId;
        // trackSpeed;
        const uint32_t slotOffset7 = carId7 << 2;
        const uint32_t trackSpeedAt4 = slotOffset7 + sym::trackSpeed.address;
        element<&GameBss::trackSpeed>(trackSpeedAt4) = leftSpeed;
        call.leave(v0, trackSpeedAt4);
        call.leave(v1, sym::trackSpeed.address);
        call.leave(a0, carId7);
    }
leftDirection:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(leftSpeed, 0u));
    call.leave(s2, 0xc);
    if (bozo::fcond(ctx))
    {
        leftTracks = leftTrackPage - 0x1cf0;
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0xcu));
        call.leave(a0, call.reg(a0) + leftTracks);
        if (call.callGuest(8, kAnimationGetDirection, kAfterAnimationGetDirection1)) return;
    afterAnimationGetDirection1:
        call.leave(a1, 0);
        if (trackDirection.full() == 0)
            goto afterAnimationSetDirection2;
        carId11 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId11);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId11, call.reg(s2)));
        if (call.callGuest(8, kAnimationSetDirection, kAfterAnimationSetDirection1, {argIn(a0, call.reg(v0) + leftTracks)})) return;
    afterAnimationSetDirection1:
         goto afterAnimationSetDirection2;
    }
    leftTracks = leftTrackPage - 0x1cf0;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s2)));
    call.leave(a0, call.reg(a0) + leftTracks);
    if (call.callGuest(8, kAnimationGetDirection, kAfterAnimationGetDirection2)) return;
afterAnimationGetDirection2:
    call.leave(a1, 1);
    if (trackDirection.full() == 0)
    {
        carId12 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId12);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId12, call.reg(s2)));
        if (call.callGuest(8, kAnimationSetDirection, kAfterAnimationSetDirection2, {argIn(a0, call.reg(v0) + leftTracks)})) return;
    }
afterAnimationSetDirection2:
    f[0] = 0;
    bozo::fcompare(ctx, bozo::ps2f::lt(rightSpeed, 0u));
    call.leave(s2, 0xc);
    if (bozo::fcond(ctx))
    {
        carId13 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId13);
        rightTracks = rightTrackPage - 0x1c78;
        call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId13, 0xcu));
        call.leave(a0, call.reg(a0) + rightTracks);
        if (call.callGuest(8, kAnimationGetDirection, kAfterAnimationGetDirection3)) return;
    afterAnimationGetDirection3:
        call.leave(a1, 0);
        if (trackDirection.full() == 0)
            goto afterAnimationSetDirection4;
        carId14 = as<Vehicle>(vehicleSaved)->carId;
        call.leave(a0, carId14);
        call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, carId14, call.reg(s2)));
        if (call.callGuest(8, kAnimationSetDirection, kAfterAnimationSetDirection3, {argIn(a0, call.reg(v0) + rightTracks)})) return;
    afterAnimationSetDirection3:
        call.leave(a0, as<Vehicle>(vehicleSaved)->carId);
        goto setSpeeds;
    }
    carId15 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a0, carId15);
    rightTracks = rightTrackPage - 0x1c78;
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId15, call.reg(s2)));
    call.leave(a0, call.reg(a0) + rightTracks);
    if (call.callGuest(8, kAnimationGetDirection, kAfterAnimationGetDirection4)) return;
afterAnimationGetDirection4:
    call.leave(a0, as<Vehicle>(vehicleSaved)->carId);
    if (trackDirection.full() != 0)
        goto setSpeeds;
    call.leave(a1, 1);
    call.leave64(v0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), call.reg(s2)));
    if (call.callGuest(8, kAnimationSetDirection, kAfterAnimationSetDirection4, {argIn(a0, call.reg(v0) + rightTracks)})) return;
afterAnimationSetDirection4:
    call.leave(a0, as<Vehicle>(vehicleSaved)->carId);
setSpeeds:
    call.leave(s0, 0xc);
    f[12] = leftSpeed & 0x7FFFFFFFu;
    call.leave(v0, leftTrackPage - 0x1cf0);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, call.reg(a0), 0xcu));
    call.leave(a0, call.reg(a0) + call.reg(v0));
    if (call.callGuest(8, kAnimationSetSpeed, kAfterAnimationSetSpeed)) return;
afterAnimationSetSpeed:
    carId16 = as<Vehicle>(vehicleSaved)->carId;
    call.leave(a0, carId16);
    call.leave(v0, rightTrackPage - 0x1c78);
    f[12] = rightSpeed & 0x7FFFFFFFu;
    call.leave64(ra, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedRa);
    call.leave64(a0, bozo::mult(ctx->hi, ctx->lo, carId16, call.reg(s0)));
    call.leave64(s5, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS1);
    call.leave(a0, call.reg(a0) + call.reg(v0));
    call.leave64(s0, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS0);
    f[21] = as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF21;
    f[20] = as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    call.jumpGuest(kAnimationSetSpeed);
    return;
noLeft:
    call.leave64(ra, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedRa);
noRight:
    call.leave64(s5, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS5);
    call.leave64(s4, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS4);
    call.leave64(s3, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS3);
    call.leave64(s2, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS2);
    call.leave64(s1, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS1);
    call.leave64(s0, as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedS0);
    f[21] = as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF21;
    f[20] = as<VehicleTankCarUpdateTrackFrame>(call.sp())->savedF20;
    call.leave(sp, call.sp() + 0x80);
    return;
}
TMB_RESUMES(0x188ca8, 0x188d20u, 0x188d60u, 0x188d74u, 0x188d84u, 0x188d9cu, 0x188e58u, 0x188ef4u, 0x188f0cu, 0x188f24u, 0x188f3cu, 0x188f68u, 0x188f80u, 0x188f9cu, 0x188fb4u, 0x188fd0u);
TMB_WAITS(0x188ca8);
